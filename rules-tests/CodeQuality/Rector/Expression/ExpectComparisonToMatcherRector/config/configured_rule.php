<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\CodeQuality\Rector\Expression\ExpectComparisonToMatcherRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(ExpectComparisonToMatcherRector::class);
};
