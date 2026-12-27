<?php

it('works', function () {
    expect((float) $price)->toEqual(12.5);
    expect((int) $count)->toEqual(2, 'some message');
    expect((string) $name)->not->toEqual('Tom');
    expect((bool) $active)->toEqual(true);
    expect(count($items))->toEqual(3)
        ->and((float) $total)->toEqual(0.0);
});

?>
-----
<?php

it('works', function () {
    expect((float) $price)->toBe(12.5);
    expect((int) $count)->toBe(2, 'some message');
    expect((string) $name)->not->toBe('Tom');
    expect((bool) $active)->toBe(true);
    expect(count($items))->toBe(3)
        ->and((float) $total)->toBe(0.0);
});

?>
