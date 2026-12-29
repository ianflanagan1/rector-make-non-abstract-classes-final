<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

class Order
{
    public function __construct(public int $id) {}
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

final class Order
{
    public function __construct(public int $id) {}
}

?>
