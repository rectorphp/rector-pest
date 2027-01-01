<?php

it('throws an interface', function () {
})->expectException(Throwable::class);

it('throws a missing class', function () {
})->expectException(SomeMissingException::class);

it('throws a variable', function () {
})->expectException($exceptionClass);
