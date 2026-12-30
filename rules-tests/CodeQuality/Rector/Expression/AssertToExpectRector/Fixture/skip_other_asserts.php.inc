<?php

it('keeps asserts without a matcher', function ($response) {
    $this->assertDatabaseHas('users', ['id' => 1]);
    $this->assertFileEquals('a.txt', 'b.txt');
    $response->assertSame(1, 1);
    $this->markTestSkipped();
});
