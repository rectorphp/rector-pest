<?php

it('checks arrays', function (array $roles, array $user, array $items, array $expected, stdClass $config, int $id) {
    expect(in_array('admin', $roles, true))->toBeTrue();
    expect(in_array('guest', $roles, true))->toBeFalse();
    expect(array_key_exists('id', $user))->toBeTrue();
    expect(array_key_exists($id, $items))->toBeFalse();
    expect(property_exists($config, 'debug'))->toBeTrue();
    expect(array_is_list($items))->toBeTrue('a list');
    expect(count($items))->toBe(count($expected));
    expect(count($items))->not->toBe(count($roles), 'different size');
});

?>
-----
<?php

it('checks arrays', function (array $roles, array $user, array $items, array $expected, stdClass $config, int $id) {
    expect($roles)->toContain('admin');
    expect($roles)->not->toContain('guest');
    expect($user)->toHaveKey('id');
    expect($items)->not->toHaveKey($id);
    expect($config)->toHaveProperty('debug');
    expect($items)->toBeList('a list');
    expect($items)->toHaveSameSize($expected);
    expect($items)->not->toHaveSameSize($roles, 'different size');
});

?>
