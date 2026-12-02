
#include <iostream>
#include <fstream>
#include <string>

int main() {

    std::string trackname;
    std::cout << "Enter the name of the track: ";
    std::getline(std::cin, trackname);

    std::string carname;
    std::cout << "Enter the name of the car: ";
    std::getline(std::cin, carname);

    double timeofbestlap;
    std::cout << "Enter the time of the best lap: ";
    std::cin >> timeofbestlap;

    std::ofstream file("session.txt", std::ios::app);

    if(!file) {
        std::cerr << "Error opening file for writing.\n";
        return 1;
    }

    file << "Track: " << trackname << "\n";
    file << "Car: " << carname << "\n";
    file << "Best Lap Time: " << timeofbestlap << "\n\n";

}
