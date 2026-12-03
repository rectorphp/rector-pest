# Rector Rules for Pest

Upgrade your [Pest](https://pestphp.com) test suite from Pest 2 to the latest version.

## Install

```bash
composer require rector/rector-pest --dev
```

## Use Sets

To add a set to your config, use `Rector\Pest\Set\PestSetList` class and pick one of constants:

```php
use Rector\Config\RectorConfig;
use Rector\Pest\Set\PestSetList;

return RectorConfig::configure()
    ->withSets([
        PestSetList::PEST_30,
        PestSetList::PEST_40,
    ]);
```

| Set | Rules |
| --- | --- |
| `PEST_30` | `tap()` to `defer()` in high order tests, object to class name in `toHaveMethod()`/`toHaveMethods()` |
| `PEST_40` | deprecated `uses()->compact()` to `pest()->printer()->compact()` |

Pest 5 has no code-level changes, only dependency and PHPUnit 13 updates.

## Blueprint

The `/blueprint` directory contains the [Pest upgrade guide](https://github.com/pestphp/docs/blob/master/upgrade-guide.md) and Pest release notes from 2.x onwards, used as the source for these rules.
