#include <iostream>
#include <fstream>
#include <string>

void addSession();
void viewSession();

int main() {

    int choice{};
    do {
        
        std::cout << "1. Add a new session\n";
        std::cout << "2. View sessions\n";
        std::cout << "3. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        std::cin.ignore();

        switch(choice) {

            case 1:
                addSession();
                break;

            case 2:
                viewSession();
                break;

            case 3:
                std::cout << "Exiting...\n";
                break;

            default:
                std::cout << "Invalid choice. Please try again.\n";
        }

    } while(choice != 3);

}

void addSession() {

    std::string trackName;
    std::cout << "Enter the name of the track: ";
    std::getline(std::cin, trackName);

    if (trackName.empty()) {
    std::cerr << "Invalid track name.\n";
    }

    std::string carName;
    std::cout << "Enter the name of the car: ";
    std::getline(std::cin, carName);

    if (carName.empty()) {
    std::cerr << "Invalid car name.\n";
    }

    double bestLapTime;
    std::cout << "Enter the time of the best lap: ";
    std::cin >> bestLapTime;

    if (bestLapTime <= 0) {
    std::cerr << "Invalid lap time.\n";
    }

    std::ofstream file("session.txt", std::ios::app);

    if(!file) {
        std::cerr << "Error opening file for writing.\n";
    }

    file << "Track: " << trackName << "\n";
    file << "Car: " << carName << "\n";
    file << "Best Lap Time: " << bestLapTime << "\n\n";

    std::cout << "Session logged successfully.\n";

    file.close();

}

void viewSession() {

    std::ifstream file("session.txt");

    if (!file) {
        std::cerr << "Error opening file for reading.\n";
    }

    std::string line;
    while (std::getline(file, line)) {
        std::cout << line << "\n";
    }

    file.close();

}