<?php

it('creates admins')
    ->tap(fn () => $this->artisan('user:create --admin'))
    ->assertDatabaseHas('users', ['id' => 1]);

test('creates users')
    ->skip(false)
    ->tap(fn () => $this->artisan('user:create'))
    ->assertDatabaseHas('users', ['id' => 1]);

?>
-----
<?php

it('creates admins')
    ->defer(fn () => $this->artisan('user:create --admin'))
    ->assertDatabaseHas('users', ['id' => 1]);

test('creates users')
    ->skip(false)
    ->defer(fn () => $this->artisan('user:create'))
    ->assertDatabaseHas('users', ['id' => 1]);

?>
