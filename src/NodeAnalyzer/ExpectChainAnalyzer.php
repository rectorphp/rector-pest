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
}
