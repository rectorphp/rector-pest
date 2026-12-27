<?php

it('works', function () {
    expect(count($items))->toBe(2)
        ->and($name)->toBe('Tom')
        ->and(count($names))->toBe(1);
});

?>
-----
<?php

it('works', function () {
    expect($items)->toHaveCount(2)
        ->and($name)->toBe('Tom')
        ->and($names)->toHaveCount(1);
});

?>
