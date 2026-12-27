<?php

namespace IanFlanagan\RectorRules\MakeClassesFinal\Tests\Fixture;

function run(): object
{
    return new class {
        public int $count = 0;
    };
}

?>
