<?php

it('works', fn () => expect(count($items))->toBe(2));

?>
-----
<?php

it('works', fn () => expect($items)->toHaveCount(2));

?>
