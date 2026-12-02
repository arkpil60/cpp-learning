#include <iostream>

void partA();
void partB();

int main() {

    partA();
    partB();

}

void partA() {

    std::cout << "Part A of the program.\n";
    
    std::cout << sizeof(char) << "\n";
    std::cout << sizeof(short) << "\n";
    std::cout << sizeof(int) << "\n";
    std::cout << sizeof(long) << "\n";
    std::cout << sizeof(long long) << "\n";

    std::cout << "End of Part A.\n";

}

void partB() {

    std::cout << "Part B of the program.\n";

    int seconds{7384};
    std::cout << "Total seconds: " << seconds << "\n"
              << "Hours: " << seconds / 3600 << "\n"
              << "Minutes: " << (seconds % 3600) / 60 << "\n"
              << "Seconds: " << seconds % 60 << "\n";

    std::cout << "End of Part B.\n";

}