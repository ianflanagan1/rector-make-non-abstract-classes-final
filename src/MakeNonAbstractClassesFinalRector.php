<?php

declare(strict_types=1);

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal;

use Override;
use PhpParser\Modifiers;
use PhpParser\Node;
use PhpParser\Node\Stmt\Class_;
use Rector\Rector\AbstractRector;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\Contract\DocumentedRuleInterface;
use Rector\RuleDoc\RuleDefinition;

/**
 * Adds `final` to every named class that is neither `final` nor `abstract`. Leaves anonymous
 * classes alone; interfaces, traits and enums are other node types, so it never sees them.
 */
final class MakeNonAbstractClassesFinalRector extends AbstractRector implements DocumentedRuleInterface
{
    #[Override]
    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition('Make every named class final unless it is abstract', [
            new CodeSample(
                <<<'CODE_SAMPLE'
                    class Order
                    {
                    }
                    CODE_SAMPLE,
                <<<'CODE_SAMPLE'
                    final class Order
                    {
                    }
                    CODE_SAMPLE,
            ),
        ]);
    }

    /**
     * @return array<class-string<Node>>
     */
    #[Override]
    public function getNodeTypes(): array
    {
        return [Class_::class];
    }

    /**
     * @param Class_ $node
     */
    #[Override]
    public function refactor(Node $node): ?Node
    {
        if ($node->isFinal() || $node->isAbstract() || $node->isAnonymous()) {
            return null;
        }

        $node->flags |= Modifiers::FINAL;

        return $node;
    }
}
