<?php

it('checks one of values', function (string $status, ?int $code, Suit $suit) {
    expect($status === 'draft' || $status === 'published')->toBeTrue();
    expect($code === 1 || 2 === $code || $code === null)->toBeFalse('unknown code');
    expect($suit === Suit::Hearts || $suit === Suit::Spades)->toBeTrue();
});

?>
-----
<?php

it('checks one of values', function (string $status, ?int $code, Suit $suit) {
    expect($status)->toBeIn(['draft', 'published']);
    expect($code)->not->toBeIn([1, 2, null], 'unknown code');
    expect($suit)->toBeIn([Suit::Hearts, Suit::Spades]);
});

?>
