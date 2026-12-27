<?php

it('works', function () {
    expect($a === $b)->toBeTrue()
        ->and($c !== $d)->toBeTrue();
});

?>
-----
<?php

it('works', function () {
    expect($a)->toBe($b)
        ->and($c)->not->toBe($d);
});

?>
