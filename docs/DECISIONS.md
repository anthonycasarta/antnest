# Design Decisions

## C++
Chosen for shared cross-platform business logic.

## Qt
Single UI codebase across macOS, Windows, and Linux.

## SQLite
Embedded database requiring no server.

## CMake
Cross-platform build system.

## Architecture
Keep platform-specific APIs behind interfaces so most of the codebase remains portable.
