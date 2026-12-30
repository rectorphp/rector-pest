<?php

declare(strict_types=1);

namespace Rector\Pest\Tests\CodeQuality\Rector\Expression\ExpectCountToHaveCountRector\Source;

use ArrayObject;
use stdClass;

/**
 * @mixin ArrayObject<int, string>
 */
final class MagicQueryModel
{
    /**
     * @param mixed[] $arguments
     */
    public static function __callStatic(string $name, array $arguments): stdClass
    {
        return new stdClass();
    }

    /**
     * @return ArrayObject<int, string>
     */
    public static function all(): ArrayObject
    {
        return new ArrayObject();
    }
}
