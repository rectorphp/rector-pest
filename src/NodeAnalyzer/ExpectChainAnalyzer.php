<?php

declare(strict_types=1);

namespace Rector\Pest\NodeAnalyzer;

use PhpParser\Node\Expr;
use PhpParser\Node\Expr\FuncCall;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Expr\PropertyFetch;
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

    public function isNot(Expr $expr): bool
    {
        return $expr instanceof PropertyFetch && $this->nodeNameResolver->isName($expr->name, 'not');
    }

    public function hasPositionalArgs(MethodCall|FuncCall $call): bool
    {
        if ($call->isFirstClassCallable() || $call->getArgs() === []) {
            return false;
        }

        foreach ($call->getArgs() as $arg) {
            if ($arg->unpack || $arg->name !== null) {
                return false;
            }
        }

        return true;
    }

    private function isAndCall(Expr $expr): bool
    {
        return $expr instanceof MethodCall && $this->nodeNameResolver->isName($expr->name, 'and');
    }
}
