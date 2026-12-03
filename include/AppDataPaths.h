
#pragma once

#include <cstdlib>
#include <filesystem>
#include <stdexcept>
#include <system_error>

namespace AppDataPaths {

inline std::filesystem::path getSaveFilePath() {
    std::filesystem::path dataDirectory;

#ifdef _WIN32
    const char* appData = std::getenv("APPDATA");

    if (appData == nullptr || *appData == '\0') {
        throw std::runtime_error(
            "Could not determine the Windows application data directory."
        );
    }

    dataDirectory =
        std::filesystem::path(appData) / "StudentGradeBook";

#elif defined(__APPLE__)
    const char* home = std::getenv("HOME");

    if (home == nullptr || *home == '\0') {
        throw std::runtime_error(
            "Could not determine the macOS home directory."
        );
    }

    dataDirectory =
        std::filesystem::path(home) /
        "Library" / "Application Support" / "StudentGradeBook";

#else
    const char* xdgData = std::getenv("XDG_DATA_HOME");

    if (xdgData != nullptr && *xdgData != '\0') {
        dataDirectory =
            std::filesystem::path(xdgData) / "StudentGradeBook";
    } else {
        const char* home = std::getenv("HOME");

        if (home == nullptr || *home == '\0') {
            throw std::runtime_error(
                "Could not determine the user data directory."
            );
        }

        dataDirectory =
            std::filesystem::path(home) /
            ".local" / "share" / "StudentGradeBook";
    }
#endif

    std::error_code error;

    std::filesystem::create_directories(dataDirectory, error);

    if (error) {
        throw std::system_error(
            error,
            "Could not create the application data directory"
        );
    }

    const auto saveFile = dataDirectory / "gradebook.dat";
    const auto oldSaveFile =
        std::filesystem::current_path() / "gradebook.dat";

    const bool newFileExists =
        std::filesystem::exists(saveFile, error);

    if (error) {
        throw std::system_error(
            error,
            "Could not check the application save file"
        );
    }

    if (!newFileExists) {
        const bool oldFileExists =
            std::filesystem::exists(oldSaveFile, error);

        if (error) {
            throw std::system_error(
                error,
                "Could not check the previous save file"
            );
        }

        if (oldFileExists) {
            std::filesystem::copy_file(
                oldSaveFile,
                saveFile,
                std::filesystem::copy_options::none,
                error
            );

            if (error) {
                throw std::system_error(
                    error,
                    "Could not migrate the previous grade book data"
                );
            }
        }
    }

    return saveFile;
}

} // namespace AppDataPaths
