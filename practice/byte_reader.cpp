#include <iostream>
#include <fstream>
#include <cstdint>

int main(int argc, char* argv[]) {

    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <file>\n";
        return 1;
    }

    std::ifstream file(argv[1], std::ios::binary);

    if (!file.is_open()) {
        std::cerr << "Failed to open the file.\n";
        return 1;
    }

    if (!(file.seekg(0, std::ios::end))) {
        std::cerr << "Failed to seek to the end of the file.\n";
        return 1;
    }

    std::streampos fileSize{file.tellg()};

    if (fileSize == std::streampos{-1}) {
        std::cerr << "Failed to get the file size.\n";
        return 1;
    }

    std::cout << "File name: " << argv[1] << '\n';

    std::cout << "File size: " << fileSize << " bytes\n\n";

    if (!(file.seekg(0, std::ios::beg))) {
        std::cerr << "Failed to seek to the beginning of the file.\n";
        return 1;
    }

    char byte{};
    std::uint64_t count{};

    while (file.get(byte)) {
        const int value{static_cast<unsigned char>(byte)};

        std::cout << "Byte " << count << ": " << value << '\n';
        ++count;
    }

    if (file.bad() || !file.eof()) {
        std::cerr << "Failed to read file.\n";
        return 1;
    }

    std::cout << "\nTotal bytes read: \n" << count << '\n';

    if (count == fileSize) {
        std::cout << "All bytes read successfully.\n";
    } else {
        std::cerr << "Error: Not all bytes were read.\n";
    }

    return 0;

}