<?php

class SomeTestCase extends \PHPUnit\Framework\TestCase
{
}

trait SomeTrait
{
}

uses(SomeTestCase::class);
uses(SomeTrait::class);
uses(SomeTrait::class, SomeTestCase::class)->group('unit')->in('Feature');
uses(SomeTestCase::class)->beforeEach(function () {
})->in(__DIR__);

?>
-----
<?php

class SomeTestCase extends \PHPUnit\Framework\TestCase
{
}

trait SomeTrait
{
}

pest()->extend(SomeTestCase::class);
pest()->use(SomeTrait::class);
pest()->extend(SomeTestCase::class)->use(SomeTrait::class)->group('unit')->in('Feature');
pest()->extend(SomeTestCase::class)->beforeEach(function () {
})->in(__DIR__);

?>
