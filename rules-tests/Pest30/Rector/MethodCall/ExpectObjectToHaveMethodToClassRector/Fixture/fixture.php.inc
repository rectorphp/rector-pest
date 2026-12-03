<?php

test('has methods', function () {
    $object = new \stdClass();

    expect($object)->toHaveMethod('method');
    expect($object)->not->toHaveMethod('method');
    expect(new \DateTime())->toHaveMethods(['format', 'modify']);
});

?>
-----
<?php

test('has methods', function () {
    $object = new \stdClass();

    expect($object::class)->toHaveMethod('method');
    expect($object::class)->not->toHaveMethod('method');
    expect((new \DateTime())::class)->toHaveMethods(['format', 'modify']);
});

?>
