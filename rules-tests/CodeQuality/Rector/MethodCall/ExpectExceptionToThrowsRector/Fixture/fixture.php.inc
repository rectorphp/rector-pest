<?php

it('throws a class', function () {
})->expectException(RuntimeException::class);

test('throws a message', fn () => run())->expectExceptionMessage('No fake responses left');

it('throws in a chain', function () {
})->group('unit')->expectException(\LogicException::class)->skipOnWindows();

?>
-----
<?php

it('throws a class', function () {
})->throws(RuntimeException::class);

test('throws a message', fn () => run())->throws('No fake responses left');

it('throws in a chain', function () {
})->group('unit')->throws(\LogicException::class)->skipOnWindows();

?>
