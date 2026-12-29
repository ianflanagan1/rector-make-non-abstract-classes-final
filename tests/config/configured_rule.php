<?php

declare(strict_types=1);

use IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\MakeNonAbstractClassesFinalRector;
use Rector\Config\RectorConfig;

return RectorConfig::configure()
    ->withRules([MakeNonAbstractClassesFinalRector::class]);
