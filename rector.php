<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Php55\Rector\String_\StringClassNameToClassConstantRector;

return RectorConfig::configure()
    ->withImportNames(removeUnusedImports: true)
    ->withPaths([__DIR__ . '/config', __DIR__ . '/src', __DIR__ . '/rules', __DIR__ . '/rules-tests', __DIR__ . '/tests'])
    ->withRootFiles()
    ->withSkip([
        '*/Fixture/*',
        // phpunit is only a dev dependency
        StringClassNameToClassConstantRector::class => [
            __DIR__ . '/rules/CodeQuality/Rector/Expression/AssertToExpectRector.php',
        ],
    ])
    ->withPhpSets()
    ->withAttributesSets()
    ->withPreparedSets(
        deadCode: true,
        codeQuality: true,
        codingStyle: true,
        typeDeclarations: true,
        privatization: true,
        rectorPreset: true,
        phpunitCodeQuality: true,
    );
