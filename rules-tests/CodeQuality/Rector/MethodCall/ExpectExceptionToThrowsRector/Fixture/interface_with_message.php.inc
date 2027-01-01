<?php

it('throws both', function () {
})->expectException(Throwable::class)->expectExceptionMessage('Not supported');

?>
-----
<?php

it('throws both', function () {
})->expectException(Throwable::class)->throws('Not supported');

?>
