<?php

it('throws both', function () {
})->expectException(RuntimeException::class)->expectExceptionMessage('Oops');

it('throws both, message first', function () {
})->expectExceptionMessage('Oops')->expectException(RuntimeException::class);

it('throws both on own lines', function () {
})
    ->expectException(RuntimeException::class)
    ->expectExceptionMessage($message)
    ->group('unit');

?>
-----
<?php

it('throws both', function () {
})->throws(RuntimeException::class, 'Oops');

it('throws both, message first', function () {
})->throws(RuntimeException::class, 'Oops');

it('throws both on own lines', function () {
})
    ->throws(RuntimeException::class, $message)
    ->group('unit');

?>
