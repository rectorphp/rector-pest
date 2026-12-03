<?php

uses(Tests\TestCase::class)->in('Feature')->compact();
-----
<?php

uses(Tests\TestCase::class)->in('Feature');
pest()->printer()->compact();
