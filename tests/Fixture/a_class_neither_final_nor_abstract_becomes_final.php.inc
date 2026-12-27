<?php

namespace IanFlanagan\RectorRules\MakeClassesFinal\Tests\Fixture;

class Order
{
    public function __construct(public int $id) {}
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\MakeClassesFinal\Tests\Fixture;

final class Order
{
    public function __construct(public int $id) {}
}

?>
