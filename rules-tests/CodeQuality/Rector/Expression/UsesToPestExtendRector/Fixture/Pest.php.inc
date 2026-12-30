<?php

class SomeTestCase extends \PHPUnit\Framework\TestCase
{
}

trait SomeTrait
{
}

uses(SomeTestCase::class)->in('Feature');
uses(SomeTrait::class);

?>
-----
<?php

class SomeTestCase extends \PHPUnit\Framework\TestCase
{
}

trait SomeTrait
{
}

pest()->extend(SomeTestCase::class)->in('Feature');
uses(SomeTrait::class);

?>
