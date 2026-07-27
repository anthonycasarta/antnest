# Platform Notes

## macOS

- FSEvents
- Security-scoped bookmarks

## Windows

- ReadDirectoryChangesW

## Linux

- inotify

The platform layer should translate native events into a shared FileEvent type.
