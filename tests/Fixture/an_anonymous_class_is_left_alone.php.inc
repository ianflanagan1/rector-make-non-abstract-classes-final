<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

function run(): object
{
    return new class {
        public int $count = 0;
    };
}

?>
