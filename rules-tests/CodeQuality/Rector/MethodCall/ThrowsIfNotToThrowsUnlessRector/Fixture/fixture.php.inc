<?php

$isSupported = getenv('SUPPORTED') === '1';

it('throws', function () {
    throw new RuntimeException('Not supported');
})->throwsIf(! $isSupported, RuntimeException::class, 'Not supported');

?>
-----
<?php

$isSupported = getenv('SUPPORTED') === '1';

it('throws', function () {
    throw new RuntimeException('Not supported');
})->throwsUnless($isSupported, RuntimeException::class, 'Not supported');

?>
