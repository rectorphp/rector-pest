<?php

it('throws a class name', function () {
})->expectExceptionMessage('RuntimeException');

it('throws an empty message', function () {
})->expectExceptionMessage('');

it('throws a variable', function () {
})->expectExceptionMessage($message);
