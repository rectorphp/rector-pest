<?php

declare(strict_types=1);

namespace Rector\Pest\CodeQuality\Rector\Expression;

use PhpParser\Node;
use PhpParser\Node\Arg;
use PhpParser\Node\Expr;
use PhpParser\Node\Expr\ArrowFunction;
use PhpParser\Node\Expr\FuncCall;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Expr\PropertyFetch;
use PhpParser\Node\Identifier;
use PhpParser\Node\Stmt\Expression;
use PhpParser\Node\Stmt\Return_;
use Rector\Pest\NodeAnalyzer\ExpectChainAnalyzer;
use Rector\Rector\AbstractRector;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;

/**
 * @see \Rector\Pest\Tests\CodeQuality\Rector\Expression\ExpectCountToHaveCountRector\ExpectCountToHaveCountRectorTest
 */
final class ExpectCountToHaveCountRector extends AbstractRector
{
    public function __construct(
        private readonly ExpectChainAnalyzer $expectChainAnalyzer
    ) {
    }

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition('Change expect(count($items))->toBe() to expect($items)->toHaveCount()', [
            new CodeSample(
                <<<'CODE_SAMPLE'
expect(count($items))->toBe(2);
CODE_SAMPLE
                ,
                <<<'CODE_SAMPLE'
expect($items)->toHaveCount(2);
CODE_SAMPLE
            ),
        ]);
    }

    /**
     * @return array<class-string<Node>>
     */
    public function getNodeTypes(): array
    {
        return [Expression::class, Return_::class, ArrowFunction::class];
    }

    /**
     * @param Expression|Return_|ArrowFunction $node
     */
    public function refactor(Node $node): ?Node
    {
        if (! $node->expr instanceof Expr || ! $this->expectChainAnalyzer->isRootedInExpect($node->expr)) {
            return null;
        }

        $hasChanged = false;
        $nextCall = null;
        $expr = $node->expr;

        while ($expr instanceof MethodCall || $expr instanceof PropertyFetch) {
            // the next matcher would get the array instead of the number, only and() starts with a new value
            if ($expr instanceof MethodCall && (! $nextCall instanceof Expr || $this->isAndCall($nextCall))) {
                $hasChanged = $this->refactorToBe($expr) || $hasChanged;
            }

            $nextCall = $expr;
            $expr = $expr->var;
        }

        return $hasChanged ? $node : null;
    }

    private function refactorToBe(MethodCall $methodCall): bool
    {
        if (! $this->expectChainAnalyzer->isToBeCall($methodCall)) {
            return false;
        }

        // skip the "not" in between
        $valueCall = $methodCall->var;
        if ($valueCall instanceof PropertyFetch && $this->isName($valueCall->name, 'not')) {
            $valueCall = $valueCall->var;
        }

        if (! $this->isAndCall($valueCall) && ! ($valueCall instanceof FuncCall && $this->isName(
            $valueCall,
            'expect'
        ))) {
            return false;
        }

        /** @var MethodCall|FuncCall $valueCall */
        if ($valueCall->isFirstClassCallable()) {
            return false;
        }

        if (! $this->expectChainAnalyzer->hasPositionalArgs($valueCall)) {
            return false;
        }

        $countCall = $valueCall->getArgs()[0]
            ->value;
        if (! $countCall instanceof FuncCall || ! $this->isName($countCall, 'count')) {
            return false;
        }

        // count($items, COUNT_RECURSIVE) counts nested items too
        if (! $this->expectChainAnalyzer->hasPositionalArgs($countCall) || count($countCall->getArgs()) !== 1) {
            return false;
        }

        $valueCall->args[0] = new Arg($countCall->getArgs()[0]->value);
        $methodCall->name = new Identifier('toHaveCount');

        return true;
    }

    private function isAndCall(Expr $expr): bool
    {
        return $expr instanceof MethodCall && $this->isName($expr->name, 'and');
    }
}
