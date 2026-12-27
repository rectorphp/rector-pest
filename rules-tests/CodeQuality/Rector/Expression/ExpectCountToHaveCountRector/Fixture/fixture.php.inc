<?php

it('works', function () {
    expect(count($items))->toBe(2);
    expect(count($this->getItems()))->toBe($expectedCount, 'some message');
    expect(count($items))->not->toBe(0);
});

?>
-----
<?php

it('works', function () {
    expect($items)->toHaveCount(2);
    expect($this->getItems())->toHaveCount($expectedCount, 'some message');
    expect($items)->not->toHaveCount(0);
});

?>
