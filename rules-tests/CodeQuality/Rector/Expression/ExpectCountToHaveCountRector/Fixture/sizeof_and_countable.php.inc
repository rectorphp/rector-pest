<?php

it('counts', function (array $items, ArrayObject $collection) {
    expect(sizeof($items))->toBe(2);
    expect($collection->count())->toBe(3);
});

?>
-----
<?php

it('counts', function (array $items, ArrayObject $collection) {
    expect($items)->toHaveCount(2);
    expect($collection)->toHaveCount(3);
});

?>
