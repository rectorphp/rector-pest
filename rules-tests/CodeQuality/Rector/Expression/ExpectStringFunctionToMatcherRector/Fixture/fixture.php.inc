<?php

it('checks strings', function (string $title, string $code, string $path, string $suffix) {
    expect(str_contains($title, 'Pest'))->toBeTrue();
    expect(str_contains($title, 'PHPUnit'))->toBeFalse();
    expect(str_starts_with($path, '/tmp'))->toBeFalse('not a temp path');
    expect(str_ends_with($path, '.php'))->toBeTrue();
    expect(preg_match('/^\d+$/', $code))->toBe(1);
    expect(preg_match('/^\d+$/', $title))->not->toBe(1, 'no number');
    expect(ctype_digit($code))->toBeTrue();
    expect(ctype_alpha($title))->toBeFalse();
    expect(ctype_alnum($code))->toBeTrue();
    expect(ctype_upper($code))->toBeTrue();
    expect(ctype_lower($code))->toBeTrue();
});

?>
-----
<?php

it('checks strings', function (string $title, string $code, string $path, string $suffix) {
    expect($title)->toContain('Pest');
    expect($title)->not->toContain('PHPUnit');
    expect($path)->not->toStartWith('/tmp', 'not a temp path');
    expect($path)->toEndWith('.php');
    expect($code)->toMatch('/^\d+$/');
    expect($title)->not->toMatch('/^\d+$/', 'no number');
    expect($code)->toBeDigits();
    expect($title)->not->toBeAlpha();
    expect($code)->toBeAlphaNumeric();
    expect($code)->toBeUppercase();
    expect($code)->toBeLowercase();
});

?>
