# rector-make-non-abstract-classes-final

A Rector rule that adds `final` to every named class that is neither `final` nor `abstract`.

## Installation

```sh
composer require --dev ianflanagan1/rector-make-non-abstract-classes-final
```

Then add the rule to your `rector.php`:

```php
use IanFlanagan\RectorRules\MakeNonAbstractClassesFinal\MakeNonAbstractClassesFinalRector;

return RectorConfig::configure()
    ->withRules([MakeNonAbstractClassesFinalRector::class]);
```

Requires PHP 8.3+ and Rector 2.8+.

## What it changes

It adds `final` to each named class that is neither `final` nor `abstract`:

```php
-class Order
+final class Order
 {
 }
```

A `readonly` class becomes `final readonly class`, the order Pint expects. Attributes, the docblock, `extends` and `implements` stay as they are.

It leaves alone:

- a class that is already `final`, including `final readonly`;
- an `abstract` class, including `abstract readonly`;
- an anonymous class (`new class { … }`);
- interfaces, traits and enums.

It doesn't look for subclasses: a class that another class extends becomes `final` too, and PHP then refuses to load the subclass. It suits a project where no class extends one of its own, as the PHPStan rule `ianflanagan1/phpstan-no-extends-except-listed-parents` enforces.

## Development

The tools come from [devbox](https://www.jetify.com/devbox) and the tasks from [Task](https://taskfile.dev):

```sh
devbox run -- task setup   # once after cloning: install the Composer dependencies and turn on the git pre-commit hook
devbox run -- task check   # PHP-CS-Fixer, PHPStan, PHPUnit and Infection, failing on any problem
```

Before each commit the hook runs `task pre-commit`, which formats with PHP-CS-Fixer, then runs PHPStan and PHPUnit; Infection runs only in `task check`. Stage everything first (`git add -A`): the hook refuses a commit that leaves changes unstaged or files untracked.

To run parallel Claude Code sessions, each in its own worktree, start each with `task agent:start` from the repository root. That needs the agent-worktrees repository checked out at `~/projects/go/agent-worktrees`; the other tasks work without it.

The test in `tests/` is built on Rector's `AbstractRectorTestCase` and runs every fixture in `tests/Fixture/`. Each is a `.php.inc` file holding code before the rule, then a `-----` line and the code the rule should produce; a fixture without a `-----` line holds code the rule must leave unchanged. Infection needs a coverage driver such as pcov, and fails unless the tests kill every mutant.

## License

MIT
