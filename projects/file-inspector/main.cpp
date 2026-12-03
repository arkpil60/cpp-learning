#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <filesystem>

void printHelp();
void printVersion();
int inspectFile(const std::string& filePath);

int main(int argc, char* argv[]) {

    if (argc != 2) {
        std::cerr << "Error: Invalid number of arguments.\n";
        printHelp();
        return 1;
    }

    std::string arg{argv[1]};

    if (arg == "-h" || arg == "--help") {
        printHelp();
        return 0;
    } else if (arg == "-v" || arg == "--version") {
        printVersion();
        return 0;
    } else {
        return inspectFile(arg);
    }

}

void printHelp() {

    std::cout << "\nUsage: fileinspect <filePath>\n";
    std::cout << "Options:\n";
    std::cout << "  -h, --help     Show this help message\n";
    std::cout << "  -v, --version  Show version information\n\n";

}

void printVersion() {

    std::cout << "\nFile Inspector version 0.1.0\n\n";

}

int inspectFile(const std::string& filePath) {

    if (!std::filesystem::is_regular_file(filePath)) {
        std::cerr << "Error: '" << filePath << "' is not a regular file.\n";
        return 1;
    }

    std::ifstream file(filePath, std::ios::binary);

    if (!(file.is_open())) {
        std::cerr << "Error: Could not open file '" << filePath << "' for reading.\n";
        return 1;
    }

    std::cout << "\nFile Inspector v0.1.0\n";
    std::cout << "\nPath: " << filePath << "\n";

    if (!(file.seekg(0, std::ios::end))) {
        std::cerr << "Failed to seek to the end of the file.\n";
        return 1;
    }

    std::streampos fileSize{file.tellg()};

    if (fileSize == std::streampos{-1}) {
        std::cerr << "Failed to get the file size.\n";
        return 1;
    }
    
    double fileSizeInKiB = static_cast<double>(fileSize) / 1024.0;
    double fileSizeInMiB = fileSizeInKiB / 1024.0;
    double fileSizeInGiB = fileSizeInMiB / 1024.0;

    std::cout << "File size: " << fileSize << " bytes";
    
    if (fileSize >= 1024 * 1024 * 1024) {
        std::cout << std::fixed << std::setprecision(2) << " (" << fileSizeInGiB << " GiB)";
    } else if (fileSize >= 1024 * 1024) {
        std::cout << std::fixed << std::setprecision(2) << " (" << fileSizeInMiB << " MiB)";
    } else if (fileSize >= 1024) {
        std::cout << std::fixed << std::setprecision(2) << " (" << fileSizeInKiB << " KiB)";
    }

    std::cout << "\n\n";

    return 0;

}