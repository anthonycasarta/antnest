# Antnest

## Overview

Antnest is a cross-platform desktop application that automatically versions files whenever they change.

Its goal is to provide lightweight local file versioning similar to Git for individual files or Time Machine for selected folders.

Everything runs locally.

- No cloud
- No accounts
- No networking
- No external services

## Goals

- Watch folders for changes
- Automatically create file versions
- Restore previous versions
- Manage backup storage
- Support macOS first, then Windows and Linux

## Tech Stack

- C++20
- Qt 6
- CMake
- SQLite

## Non-Goals

- Cloud synchronization
- Collaboration
- Source control replacement
- Remote backups

## MVP

- Watch one folder
- Detect file changes
- Save versions
- Restore versions
- Browse history
