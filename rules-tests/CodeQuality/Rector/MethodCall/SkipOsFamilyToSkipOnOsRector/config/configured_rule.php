<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\CodeQuality\Rector\MethodCall\SkipOsFamilyToSkipOnOsRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(SkipOsFamilyToSkipOnOsRector::class);
};
