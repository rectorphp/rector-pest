<?php

declare(strict_types=1);

namespace Rector\Pest\NodeAnalyzer;

use PhpParser\Node\Expr;
use PhpParser\Node\Expr\FuncCall;
use PhpParser\Node\Expr\MethodCall;
use Rector\NodeNameResolver\NodeNameResolver;

final readonly class TestCallAnalyzer
{
    public function __construct(
        private NodeNameResolver $nodeNameResolver
    ) {
    }

    /**
     * Matches a chain that starts with it() or test()
     */
    public function isRootedInTestFuncCall(Expr $expr): bool
    {
        while ($expr instanceof MethodCall) {
            $expr = $expr->var;
        }

        return $expr instanceof FuncCall && $this->nodeNameResolver->isNames($expr, ['it', 'test']);
    }
}
