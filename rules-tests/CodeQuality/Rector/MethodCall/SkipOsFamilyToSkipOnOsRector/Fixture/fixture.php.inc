<?php

it('works', function () {
    expect(true)->toBeTrue();
})->skip(PHP_OS_FAMILY === 'Windows');

test('works on mac', function () {
    expect(true)->toBeTrue();
})->group('unit')->skip('Darwin' === PHP_OS_FAMILY);

it('works on linux', function () {
    expect(true)->toBeTrue();
})->skip(\PHP_OS_FAMILY == 'Linux')->group('unit');

?>
-----
<?php

it('works', function () {
    expect(true)->toBeTrue();
})->skipOnWindows();

test('works on mac', function () {
    expect(true)->toBeTrue();
})->group('unit')->skipOnMac();

it('works on linux', function () {
    expect(true)->toBeTrue();
})->skipOnLinux()->group('unit');

?>
