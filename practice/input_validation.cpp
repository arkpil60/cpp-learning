#include <iostream>
#include <sstream>
#include <string>

int main() {

    std::string line;

    while(true) {

        std::cout << "Enter a number (1-3): ";

        if (!std::getline(std::cin, line)) {
            return 0;
        }

        std::istringstream input(line);

        int number{};
        char extra{};

        if (!(input >> number) || (input >> extra)) {
            std::cerr << "Invalid input.\n";
            continue;
        }

        if (number < 1 || number > 3) {
            std::cerr << "Number out of range (1-3).\n";
            continue;
        }

        std::cout << number << '\n';

        break;

    }

    return 0;

}
