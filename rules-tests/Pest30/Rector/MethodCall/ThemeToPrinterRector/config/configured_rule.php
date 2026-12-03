<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\Pest30\Rector\MethodCall\ThemeToPrinterRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(ThemeToPrinterRector::class);
};
