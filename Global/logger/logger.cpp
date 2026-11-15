#include "logger/logger.hpp"

<<<<<<< HEAD
#include <cstdio>

=======
>>>>>>> d525f74 (Loader v6: migrate everything to asp2 + fix the ported loader)
namespace mpml {

logger::~logger() {
    std::lock_guard<std::mutex> guard(mutex_);
<<<<<<< HEAD
    if (file_.valid()) file_.close(); // best effort: a log must never take the game down
}

bool logger::setFile(const asp::fs::Path& path) {
    std::lock_guard<std::mutex> guard(mutex_);
    if (file_.valid()) file_.close();
    if (path.parent().has_value()) {
        if (asp::fs::createDirAll(path.parent().value()).isErr()) {
            return false;
        }
    }
    auto res = asp::fs::File::create(path);
    if (res.isErr()) return false;
    file_ = std::move(res).unwrap();
    return file_.valid();
    return false;
=======
    file_.close();
}

bool logger::setFile(const asp2::fs::Path& path) {
    std::lock_guard<std::mutex> guard(mutex_);
    file_.close();
    try {
        file_.open(path, "w");
    } catch (...) {
        return false;
    }
    return file_.isOpen();
>>>>>>> d525f74 (Loader v6: migrate everything to asp2 + fix the ported loader)
}

void logger::log(const std::string& line) {
    std::lock_guard<std::mutex> guard(mutex_);
<<<<<<< HEAD

    std::fprintf(stderr, "  %s\n", line.c_str());

    if (file_.valid()) {
        std::string output = line + "\n";

        auto result = file_.writeAll(output);

        if (result.isErr()) {
            std::fprintf(stderr, "Failed to write to log file!\n");
        }
    } else {
        std::fprintf(stderr, "Log file is not valid!\n");
=======
    std::fprintf(stderr, "  %s\n", line.c_str());
    if (file_.isOpen()) {
        try {
            file_.write(line.data(), line.size());
            file_.write("\n", 1);
            file_.flush();
        } catch (...) {
            // a full disk must never take the game down
        }
>>>>>>> d525f74 (Loader v6: migrate everything to asp2 + fix the ported loader)
    }
}

} // namespace mpml
