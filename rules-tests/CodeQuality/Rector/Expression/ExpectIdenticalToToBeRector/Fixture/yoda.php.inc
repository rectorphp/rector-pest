<?php

it('works', function () {
    expect('Tom' === $name)->toBeTrue();
    expect(null !== $name)->toBeTrue();
});

?>
-----
<?php

it('works', function () {
    expect($name)->toBe('Tom');
    expect($name)->not->toBe(null);
});

?>
