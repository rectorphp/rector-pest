<?php

use PHPUnit\Framework\Assert;

it('asserts', function (int $total, array $items, string $title, float $price, $unknown) {
    $this->assertSame(10, $total);
    $this->assertNotSame(10, $total, 'not ten');
    $this->assertEquals([1, 2], $items);
    $this->assertTrue($total > 5);
    // with a comment
    $this->assertNotNull($unknown);
    $this->assertCount(2, $items, 'two items');
    $this->assertInstanceOf(DateTime::class, $unknown);
    $this->assertIsNotString($unknown);
    $this->assertGreaterThan(5, $total);
    $this->assertEqualsWithDelta(9.99, $price, 0.01, 'close');
    $this->assertContains('a', $items);
    $this->assertNotContainsEquals('a', $items);
    $this->assertStringContainsString('Pest', $title);
    $this->assertStringStartsNotWith('Pest', $title, 'no prefix');
    $this->assertArrayHasKey('id', $items);
    $this->assertFileDoesNotExist('/tmp/' . $title);
    Assert::assertEmpty($items);
});

?>
-----
<?php

use PHPUnit\Framework\Assert;

it('asserts', function (int $total, array $items, string $title, float $price, $unknown) {
    expect($total)->toBe(10);
    expect($total)->not->toBe(10, 'not ten');
    expect($items)->toEqual([1, 2]);
    expect($total > 5)->toBeTrue();
    // with a comment
    expect($unknown)->not->toBeNull();
    expect($items)->toHaveCount(2, 'two items');
    expect($unknown)->toBeInstanceOf(DateTime::class);
    expect($unknown)->not->toBeString();
    expect($total)->toBeGreaterThan(5);
    expect($price)->toEqualWithDelta(9.99, 0.01, 'close');
    expect($items)->toContain('a');
    expect($items)->not->toContainEqual('a');
    expect($title)->toContain('Pest');
    expect($title)->not->toStartWith('Pest', 'no prefix');
    expect($items)->toHaveKey('id');
    expect('/tmp/' . $title)->not->toBeFile();
    expect($items)->toBeEmpty();
});

?>
