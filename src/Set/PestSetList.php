<?php

declare(strict_types=1);

namespace Rector\Pest\Set;

final class PestSetList
{
    /**
     * @internal Use withComposerBased(pest: true) instead
     */
    public const string COMPOSER_BASED = __DIR__ . '/../../config/sets/composer-based.php';

    public const string PEST_CODE_QUALITY = __DIR__ . '/../../config/sets/pest-code-quality.php';
}
