# Architecture

```
Qt UI
   │
Application Layer
   │
Versioning Engine
   │
Platform File Watcher
   │
Operating System API
```

## Core Modules

- FileWatcher
- EventQueue
- EventDebouncer
- VersioningService
- BackupWriter
- RestoreService
- StoragePruner
- SQLite Repository

Keep platform-specific code isolated behind interfaces.
