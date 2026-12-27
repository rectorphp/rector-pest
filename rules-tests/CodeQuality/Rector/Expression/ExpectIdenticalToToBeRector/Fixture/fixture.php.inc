<?php

it('works', function () {
    expect($name === 'Tom')->toBeTrue();
    expect($name !== 'Tom')->toBeTrue('some message');
    expect($name === $other)->toBeFalse();
    expect($name !== $other)->toBeFalse();
});

?>
-----
<?php

it('works', function () {
    expect($name)->toBe('Tom');
    expect($name)->not->toBe('Tom', 'some message');
    expect($name)->not->toBe($other);
    expect($name)->toBe($other);
});

?>
