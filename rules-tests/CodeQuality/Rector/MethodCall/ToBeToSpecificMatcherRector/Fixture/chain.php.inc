<?php

it('works', function () {
    expect($name)->toBe('Tom')
        ->and($isActive)->toBe(true)
        ->and($item)->toBe(null);
});

?>
-----
<?php

it('works', function () {
    expect($name)->toBe('Tom')
        ->and($isActive)->toBeTrue()
        ->and($item)->toBeNull();
});

?>
