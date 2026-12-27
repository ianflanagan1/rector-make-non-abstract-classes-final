<?php

namespace IanFlanagan\RectorRules\MakeClassesFinal\Tests\Fixture;

readonly class Money
{
    public function __construct(public int $cents) {}
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\MakeClassesFinal\Tests\Fixture;

final readonly class Money
{
    public function __construct(public int $cents) {}
}

?>
