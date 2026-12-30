<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\CodeQuality\Rector\Expression\AssertToExpectRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(AssertToExpectRector::class);
};
