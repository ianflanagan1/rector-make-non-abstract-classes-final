<?php

declare(strict_types=1);

use IanFlanagan\RectorRules\MakeClassesFinal\MakeClassesFinalRector;
use Rector\Config\RectorConfig;

return RectorConfig::configure()
    ->withRules([MakeClassesFinalRector::class]);
