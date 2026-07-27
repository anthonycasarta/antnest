# AGENTS.md

- Repository root is the workspace root; do not create an extra `Antnest/` wrapper directory.
- Antnest is a local-only desktop app: no cloud, no accounts, no networking, no external services.
- Tech stack is C++20, Qt 6, CMake, and SQLite.
- Keep platform-specific code behind `src/platform/`; platform layers translate native OS events into a shared `FileEvent` type.
- Current architecture is Qt UI -> application layer -> versioning engine -> platform file watcher -> OS API.
- Core modules called out in docs are `FileWatcher`, `EventQueue`, `EventDebouncer`, `VersioningService`, `BackupWriter`, `RestoreService`, `StoragePruner`, and the SQLite repository.
- Existing layout is only a scaffold: `src/app`, `src/core/{events,versioning,storage,restore,filters}`, `src/database`, `src/platform/{macos,windows,linux}`, `src/ui`, `tests/{unit,integration}`, `resources`, and `cmake`.
- `src/platform/FileWatcher.hpp` is the only existing source file under `src/`; treat the rest as placeholders unless the user adds code.
- There are no verified build, test, lint, or codegen commands in the repo yet. Do not invent workflow commands without checking the manifests/config first.
