<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\Pest30\Rector\MethodCall\ExpectObjectToHaveMethodToClassRector;
use Rector\Pest\Pest30\Rector\MethodCall\TapToDeferRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rules([TapToDeferRector::class, ExpectObjectToHaveMethodToClassRector::class]);
};
