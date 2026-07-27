# Antnest

Local, automatic file versioning for selected folders.

> Antnest is in the early stages of development. The repository currently contains the initial project scaffold and design documentation.

## Overview

Antnest is a cross-platform desktop application that watches selected folders and automatically saves versions of files when they change.

The goal is to provide lightweight, Git-like history for individual files and Time Machine-style recovery for selected folders without requiring source control knowledge.

Everything runs locally:

- No cloud synchronization
- No accounts
- No networking
- No external services

Antnest is not intended to replace source control or provide remote backups.

## Planned Features

- Detect file creation, modification, deletion, and renaming
- Maintain chronological version history for tracked files
- Restore a version to its original location or another location
- Limit storage usage and the number of retained versions
- Automatically prune older versions
- Ignore configured folders, file extensions, and oversized files
- Support macOS, Windows, and Linux

## MVP

The first release will focus on:

- Watching one folder
- Detecting file changes
- Saving file versions
- Browsing version history
- Restoring previous versions

## Technology

- C++20
- Qt 6
- CMake
- SQLite

## Architecture

```text
Qt UI
  |
  v
Application Layer
  |
  v
Versioning Engine
  |
  v
Platform File Watcher
  |
  v
Operating System API
```

Planned core modules include:

- `FileWatcher`
- `EventQueue`
- `EventDebouncer`
- `VersioningService`
- `BackupWriter`
- `RestoreService`
- `StoragePruner`
- SQLite repository

Platform-specific implementations remain behind shared interfaces and translate native operating-system events into a common `FileEvent` type.

## Platform Support

Development targets macOS first, followed by Windows and Linux.

| Platform | File-watching API | Status |
| --- | --- | --- |
| macOS | FSEvents | Planned first |
| Windows | `ReadDirectoryChangesW` | Planned |
| Linux | `inotify` | Planned |

The macOS implementation will also account for security-scoped bookmarks when accessing user-selected folders.

## Repository Structure

```text
.
├── CMakeLists.txt
├── cmake/
├── docs/
├── resources/
├── src/
│   ├── app/
│   ├── core/
│   │   ├── events/
│   │   ├── filters/
│   │   ├── restore/
│   │   ├── storage/
│   │   └── versioning/
│   ├── database/
│   ├── platform/
│   │   ├── FileWatcher.hpp
│   │   ├── linux/
│   │   ├── macos/
│   │   └── windows/
│   └── ui/
└── tests/
    ├── integration/
    └── unit/
```

Platform-specific code belongs under `src/platform/`. Portable business logic belongs in the application and core layers.

## Roadmap

1. Set up CMake, Qt, and SQLite
2. Define the `FileWatcher` interface
3. Implement folder watching on macOS with FSEvents
4. Build the backup engine and metadata storage
5. Add restore functionality and the version browser
6. Add Windows support
7. Add Linux support

## Development

The codebase follows these project conventions:

- Use modern C++20
- Use RAII and smart pointers
- Use `std::filesystem` for filesystem operations
- Avoid raw `new` and `delete`
- Prefer composition over inheritance
- Keep platform-specific code isolated
- Unit test portable business logic

Build and test instructions will be added after the CMake configuration is implemented.

## Documentation

Additional design information is available in [`docs/`](docs/):

- [Project overview](docs/PROJECT_OVERVIEW.md)
- [Architecture](docs/ARCHITECTURE.md)
- [Features](docs/FEATURES.md)
- [Roadmap](docs/ROADMAP.md)
- [Platform notes](docs/PLATFORM.md)
- [Database model](docs/DATABASE.md)
- [Design decisions](docs/DECISIONS.md)
- [Coding standards](docs/CODING_STANDARDS.md)
- [File structure](docs/FILE_STRUCTURE.md)
- [Glossary](docs/GLOSSARY.md)
