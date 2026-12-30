<?php

it('checks bools', function (array $items, bool $isActive, string $name) {
    expect((bool) $items)->toBeTrue();
    expect((bool) $name)->toBeFalse('no name');
    expect(! $isActive)->toBeTrue();
    expect(! $isActive)->toBeFalse();
    expect($isActive)->not->toBeFalse();
    expect($isActive)->not->toBeTrue('inactive');
    expect($name)->toBeString()->and($isActive)->not->toBeFalse();
    expect((bool) $items)->not->toBeTrue();
});

?>
-----
<?php

it('checks bools', function (array $items, bool $isActive, string $name) {
    expect($items)->toBeTruthy();
    expect($name)->toBeFalsy('no name');
    expect($isActive)->toBeFalse();
    expect($isActive)->toBeTrue();
    expect($isActive)->toBeTrue();
    expect($isActive)->toBeFalse('inactive');
    expect($name)->toBeString()->and($isActive)->toBeTrue();
    expect($items)->toBeFalsy();
});

?>
