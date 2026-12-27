<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\CodeQuality\Rector\Expression\ExpectCountToHaveCountRector;

return RectorConfig::configure()
    ->withRules([ExpectCountToHaveCountRector::class]);
