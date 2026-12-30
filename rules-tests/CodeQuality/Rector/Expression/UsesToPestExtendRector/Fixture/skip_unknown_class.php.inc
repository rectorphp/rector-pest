<?php

class SomeTestCase extends \PHPUnit\Framework\TestCase
{
}

trait SomeTrait
{
}

uses(MissingClass::class);
uses(SomeTestCase::class, MissingTrait::class)->in('Feature');
uses($class);
uses()->group('unit');
uses(SomeTestCase::class)->compact()->in('Feature');
$builder->uses(SomeTrait::class);
