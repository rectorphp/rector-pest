<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Pest\Pest40\Rector\Expression\UsesCompactToPrinterCompactRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(UsesCompactToPrinterCompactRector::class);
};
