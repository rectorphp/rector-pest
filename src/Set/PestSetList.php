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

    public const string PEST_ASSERT_TO_EXPECT = __DIR__ . '/../../config/sets/pest-assert-to-expect.php';

    public const string PEST_USES_TO_EXTEND = __DIR__ . '/../../config/sets/pest-uses-to-extend.php';
}
