<?php

declare(strict_types=1);

namespace Rector\Pest\NodeAnalyzer;

use PhpParser\Node\Arg;
use PhpParser\Node\Expr;
use PhpParser\Node\Expr\ArrayDimFetch;
use PhpParser\Node\Expr\ConstFetch;
use PhpParser\Node\Expr\FuncCall;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Expr\PropertyFetch;
use PhpParser\Node\Expr\Variable;
use PhpParser\Node\Identifier;
use PhpParser\Node\Scalar;
use Rector\NodeNameResolver\NodeNameResolver;

final readonly class ExpectChainAnalyzer
{
    public function __construct(
        private NodeNameResolver $nodeNameResolver
    ) {
    }

    /**
     * Matches toBe() with positional arguments only
     */
    public function isToBeCall(MethodCall $methodCall): bool
    {
        if (! $this->nodeNameResolver->isName($methodCall->name, 'toBe')) {
            return false;
        }

        return $this->hasPositionalArgs($methodCall);
    }

    public function isRootedInExpect(Expr $expr): bool
    {
        while ($expr instanceof MethodCall || $expr instanceof PropertyFetch) {
            $expr = $expr->var;
        }

        return $expr instanceof FuncCall && $this->nodeNameResolver->isName($expr, 'expect');
    }

    /**
     * Finds the matchers that are the last one of their value: the end of the chain or an and() follows.
     * Only those can get another value to check, as no later matcher reads it.
     *
     * @return MethodCall[]
     */
    public function findLastMatchers(Expr $expr): array
    {
        if (! $this->isRootedInExpect($expr)) {
            return [];
        }

        $lastMatchers = [];
        $isLast = true;

        while ($expr instanceof MethodCall || $expr instanceof PropertyFetch) {
            if ($isLast && $expr instanceof MethodCall) {
                $lastMatchers[] = $expr;
            }

            $isLast = $this->isAndCall($expr);
            $expr = $expr->var;
        }

        return $lastMatchers;
    }

    /**
     * Matches the expect() or and() call the matcher is called on, directly or with "not" in between
     */
    public function matchValueCall(MethodCall $methodCall): MethodCall|FuncCall|null
    {
        $expr = $methodCall->var;
        if ($expr instanceof PropertyFetch && $this->isNot($expr)) {
            $expr = $expr->var;
        }

        if (! $expr instanceof MethodCall && ! $expr instanceof FuncCall) {
            return null;
        }

        if (! $this->nodeNameResolver->isName($expr, 'expect') && ! $this->isAndCall($expr)) {
            return null;
        }

        return $this->hasPositionalArgs($expr) ? $expr : null;
    }

    /**
     * Matches the expect() or and() call of a toBeTrue() or toBeFalse() matcher without "not", with at most a message
     */
    public function matchBooleanMatcherValueCall(MethodCall $methodCall): MethodCall|FuncCall|null
    {
        if (! $this->nodeNameResolver->isNames($methodCall->name, ['toBeTrue', 'toBeFalse'])) {
            return null;
        }

        if ($methodCall->isFirstClassCallable() || $this->isNot($methodCall->var)) {
            return null;
        }

        $args = $methodCall->getArgs();
        if ($args !== [] && (count($args) > 1 || ! $this->hasPositionalArgs($methodCall))) {
            return null;
        }

        return $this->matchValueCall($methodCall);
    }

    public function isLiteral(Expr $expr): bool
    {
        return $expr instanceof Scalar || $expr instanceof ConstFetch;
    }

    /**
     * A variable or its properties and items give the same value on each read, a call may not
     */
    public function isRepeatable(Expr $expr): bool
    {
        while ($expr instanceof PropertyFetch || $expr instanceof ArrayDimFetch) {
            if ($expr instanceof ArrayDimFetch && (! $expr->dim instanceof Expr || ! $this->isLiteral($expr->dim))) {
                return false;
            }

            $expr = $expr->var;
        }

        return $expr instanceof Variable;
    }

    public function isNot(Expr $expr): bool
    {
        return $expr instanceof PropertyFetch && $this->nodeNameResolver->isName($expr->name, 'not');
    }

    public function hasPositionalArgs(MethodCall|FuncCall $call): bool
    {
        if ($call->isFirstClassCallable() || $call->getArgs() === []) {
            return false;
        }

        return array_all($call->getArgs(), fn (Arg $arg): bool => ! $arg->unpack && ! $arg->name instanceof Identifier);
    }

    private function isAndCall(Expr $expr): bool
    {
        return $expr instanceof MethodCall && $this->nodeNameResolver->isName($expr->name, 'and');
    }
}
