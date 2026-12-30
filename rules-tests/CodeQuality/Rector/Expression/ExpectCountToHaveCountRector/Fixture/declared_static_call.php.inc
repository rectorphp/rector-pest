<?php

use Rector\Pest\Tests\CodeQuality\Rector\Expression\ExpectCountToHaveCountRector\Source\MagicQueryModel;

it('counts items of a declared static method', function () {
    expect(MagicQueryModel::all()->count())->toBe(2);
});

?>
-----
<?php

use Rector\Pest\Tests\CodeQuality\Rector\Expression\ExpectCountToHaveCountRector\Source\MagicQueryModel;

it('counts items of a declared static method', function () {
    expect(MagicQueryModel::all())->toHaveCount(2);
});

?>
