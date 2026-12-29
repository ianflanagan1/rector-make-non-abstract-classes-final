<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

use Attribute;

/**
 * Marks a handler.
 */
#[Attribute(Attribute::TARGET_CLASS)]
class Handler
{
}

?>
-----
<?php

namespace IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\Tests\Fixture;

use Attribute;

/**
 * Marks a handler.
 */
#[Attribute(Attribute::TARGET_CLASS)]
final class Handler
{
}

?>
