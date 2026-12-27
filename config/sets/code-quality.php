<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\CodeQuality\Rector\Expression\ExpectCountToHaveCountRector;
use Rector\Pest\CodeQuality\Rector\MethodCall\ToBeToSpecificMatcherRector;

return RectorConfig::configure()
    ->withRules([ToBeToSpecificMatcherRector::class, ExpectCountToHaveCountRector::class]);
