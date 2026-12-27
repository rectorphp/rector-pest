<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\CodeQuality\Rector\Expression\ExpectIdenticalToToBeRector;

return RectorConfig::configure()
    ->withRules([ExpectIdenticalToToBeRector::class]);
