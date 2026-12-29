<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

use Countable;
use DomainException;

class OrderNotFound extends DomainException implements Countable
{
    public function count(): int
    {
        return 0;
    }
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

use Countable;
use DomainException;

final class OrderNotFound extends DomainException implements Countable
{
    public function count(): int
    {
        return 0;
    }
}

?>
