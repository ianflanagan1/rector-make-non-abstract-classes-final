<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

class Customer
{
}

class Address
{
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

final class Customer
{
}

final class Address
{
}

?>
