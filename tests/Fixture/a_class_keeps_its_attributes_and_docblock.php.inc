<?php

namespace IanFlanagan\RectorRules\MakeClassesFinal\Tests\Fixture;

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

namespace IanFlanagan\RectorRules\MakeClassesFinal\Tests\Fixture;

use Attribute;

/**
 * Marks a handler.
 */
#[Attribute(Attribute::TARGET_CLASS)]
final class Handler
{
}

?>
