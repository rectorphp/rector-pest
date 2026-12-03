<?php

test('has methods', function (string $className, $unknown) {
    expect(\stdClass::class)->toHaveMethod('method');
    expect('App\Models')->toHaveMethods(['save']);
    expect($className)->toHaveMethod('method');
    expect($unknown)->toHaveMethod('method');
});
