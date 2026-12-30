<?php

use PHPUnit\Framework\Assert;
use PHPUnit\Framework\TestCase;

final class SomeTest extends TestCase
{
    public function test(): void
    {
        $this->assertSame(1, 1);
        Assert::assertTrue(true);

        array_map(function (int $item): void {
            $this->assertSame(1, $item);
        }, [1]);
    }
}
