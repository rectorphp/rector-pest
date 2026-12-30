<?php

it('checks types', function () {
    $name = getenv('NAME');
    $items = ['a'];

    expect(is_string($name))->toBeTrue();
    expect(is_int($name))->toBeFalse('not an int');
    expect(is_null($name))->toBeFalse();
    expect($name instanceof DateTime)->toBeTrue();
    expect(empty($items))->toBeFalse();
    expect(empty(array_filter($items)))->toBeTrue();
    expect(is_dir('/tmp'))->toBeTrue();
    expect(file_exists('/tmp/file'))->toBeFalse();
    expect(is_nan(sqrt(-1.0)))->toBeTrue();
    expect(is_array($items))->toBeTrue()->and(is_float(1.5))->toBeTrue();
});

?>
-----
<?php

it('checks types', function () {
    $name = getenv('NAME');
    $items = ['a'];

    expect($name)->toBeString();
    expect($name)->not->toBeInt('not an int');
    expect($name)->not->toBeNull();
    expect($name)->toBeInstanceOf(DateTime::class);
    expect($items)->not->toBeEmpty();
    expect(array_filter($items))->toBeEmpty();
    expect('/tmp')->toBeDirectory();
    expect('/tmp/file')->not->toBeFile();
    expect(sqrt(-1.0))->toBeNan();
    expect($items)->toBeArray()->and(1.5)->toBeFloat();
});

?>
