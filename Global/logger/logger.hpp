// mpml::logger - one tiny logger for both the launcher and the proxy DLL.
<<<<<<< HEAD
// Writes every line to stderr (launcher console / allocated debug console)
// and to the file set with setFile(). Thread-safe, since the proxy's
// CreateFileW hook logs from the game's threads. All disk access goes
// through asp2 (asp::fs::File).
=======
// Writes every line to stderr (launcher console) and to the file set with
// setFile(). Thread-safe, since the proxy's CreateFileW hook logs from the
// game's threads. All disk access goes through asp2.
>>>>>>> d525f74 (Loader v6: migrate everything to asp2 + fix the ported loader)
#pragma once
#include <mutex>
#include <string>

<<<<<<< HEAD
#include <asp/fs.hpp>
=======
#include "asp2/fs.h"
>>>>>>> d525f74 (Loader v6: migrate everything to asp2 + fix the ported loader)

namespace mpml {

class logger {
public:
    logger() = default;
    ~logger();
    logger(const logger&) = delete;
    logger& operator=(const logger&) = delete;

    // Truncates/creates the log file. Call once at startup (after the folder
    // exists). Returns false when the file cannot be opened - logging then
    // stays on stderr only.
<<<<<<< HEAD
    bool setFile(const asp::fs::Path& path);
=======
    bool setFile(const asp2::fs::Path& path);
>>>>>>> d525f74 (Loader v6: migrate everything to asp2 + fix the ported loader)

    // One line; a newline is appended for you.
    void log(const std::string& line);

private:
<<<<<<< HEAD
    asp::fs::File file_;
=======
    asp2::fs::File file_;
>>>>>>> d525f74 (Loader v6: migrate everything to asp2 + fix the ported loader)
    std::mutex mutex_;
};

} // namespace mpml
