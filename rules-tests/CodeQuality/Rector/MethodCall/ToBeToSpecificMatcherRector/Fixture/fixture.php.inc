<?php

it('works', function () {
    expect($isActive)->toBe(true);
    expect($isActive)->toBe(FALSE, 'some message');
    expect($item)->not->toBe(null);
});

?>
-----
<?php

it('works', function () {
    expect($isActive)->toBeTrue();
    expect($isActive)->toBeFalse('some message');
    expect($item)->not->toBeNull();
});

?>
