#pragma once
#include <chrono>
#include <filesystem>
#include <optional>

namespace antnest::events {
enum class FileEventType { Created, Modified, Deleted, Renamed };

struct FileEvent {
  FileEventType type;
  std::filesystem::path path;
  std::chrono::system_clock::time_point timestamp;

  // For renames, path is the new location and previousPath is the old location.
  std::optional<std::filesystem::path> previousPath;
};

} // namespace antnest::events
