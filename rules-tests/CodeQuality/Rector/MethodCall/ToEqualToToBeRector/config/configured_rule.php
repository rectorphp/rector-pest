<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\CodeQuality\Rector\MethodCall\ToEqualToToBeRector;

return RectorConfig::configure()
    ->withRules([ToEqualToToBeRector::class]);
