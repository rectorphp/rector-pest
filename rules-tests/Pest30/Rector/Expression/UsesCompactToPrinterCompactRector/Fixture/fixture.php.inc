<?php

uses(Tests\TestCase::class)->compact()->in('Feature');
-----
<?php

uses(Tests\TestCase::class)->in('Feature');
pest()->printer()->compact();
