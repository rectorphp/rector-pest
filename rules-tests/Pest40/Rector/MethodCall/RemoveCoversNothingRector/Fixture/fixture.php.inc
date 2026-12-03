<?php

it('works', function () {
    expect(true)->toBeTrue();
})->coversNothing();

test('works too', function () {
    expect(true)->toBeTrue();
})->coversNothing()->group('unit');

?>
-----
<?php

it('works', function () {
    expect(true)->toBeTrue();
});

test('works too', function () {
    expect(true)->toBeTrue();
})->group('unit');

?>
