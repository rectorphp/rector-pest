<?php

use Rector\Pest\Tests\CodeQuality\Rector\Expression\ExpectCountToHaveCountRector\Source\MagicQueryModel;

it('keeps a count() of a query behind a magic static call', function () {
    expect(MagicQueryModel::getIterator()->count())->toBe(2);
});
