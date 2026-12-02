#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

void addSession();
void viewSessions();

int main() {

    int choice{};

    while (true) {

        std::cout << "1. Add a new session\n";
        std::cout << "2. View sessions\n";
        std::cout << "3. Exit\n";
        std::cout << "Enter your choice: ";

        std::string line;

        if (!std::getline(std::cin, line)) {
            return 0;
        }

        std::istringstream input{line};

        char extra{};

        if (!(input >> choice) || (input >> extra)) {
            std::cerr << "Invalid input.\n";
            continue;
        }

        switch (choice) {

        case 1:
            addSession();
            break;

        case 2:
            viewSessions();
            break;

        case 3:
            std::cout << "Exiting...\n";
            break;

        default:
            std::cout << "Invalid choice. Please try again.\n";
        }

        if (choice == 3) {
            break;
        }
    }
}

void addSession() {

    std::string trackName;
    std::cout << "Enter the name of the track: ";
    std::getline(std::cin, trackName);

    if (trackName.empty()) {
        std::cerr << "Invalid track name.\n";
        return;
    }

    std::string carName;
    std::cout << "Enter the name of the car: ";
    std::getline(std::cin, carName);

    if (carName.empty()) {
        std::cerr << "Invalid car name.\n";
        return;
    }

    double bestLapTime{};

    while (true) {

        std::string line;

        std::cout << "Enter the time of the best lap(s.ms): ";
        if (!std::getline(std::cin, line)) {
            return;
        }

        std::istringstream input{line};

        char extra{};

        if (!(input >> bestLapTime) || bestLapTime <= 0 || (input >> extra)) {
            std::cerr << "Invalid lap time.\n";
            continue;
        }

        break;
    }

    std::ofstream file{"session.txt", std::ios::app};

    if (!file) {
        std::cerr << "Error opening file for writing.\n";
        return;
    }

    file << "Track: " << trackName << '\n';
    file << "Car: " << carName << '\n';
    file << "Best Lap Time: "
        << std::fixed << std::setprecision(3)
        << bestLapTime << " s\n\n";

    file.close();

    if (!file) {
        std::cerr << "Error writing to file.\n";
        return;
    }

    std::cout << "Session logged successfully.\n";
}

void viewSessions() {

    std::ifstream file("session.txt");

    if (!file) {
        std::cerr << "Error opening file for reading.\n";
        return;
    }

    std::string line;

    while (std::getline(file, line)) {
        std::cout << line << '\n';
    }

    if (file.bad() || !file.eof()) {
        std::cerr << "Error reading file.\n";
    }

    file.close();
}
