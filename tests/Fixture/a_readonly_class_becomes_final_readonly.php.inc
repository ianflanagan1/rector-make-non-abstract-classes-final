<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

readonly class Money
{
    public function __construct(public int $cents) {}
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

final readonly class Money
{
    public function __construct(public int $cents) {}
}

?>
