<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\CodeQuality\Rector\Expression\AssertToExpectRector;

return RectorConfig::configure()
    ->withRules([AssertToExpectRector::class]);
