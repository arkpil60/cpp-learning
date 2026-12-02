#include <iostream>

int main() {
    int number{};

    std::cout << "Enter a number: ";
    std::cin >> number;

    std::cout << std::boolalpha;

    std::cout << "Value: " << number << '\n';
    std::cout << "Good: " << std::cin.good() << '\n';
    std::cout << "Fail: " << std::cin.fail() << '\n';
    std::cout << "EOF:  " << std::cin.eof() << '\n';
    std::cout << "Bad:  " << std::cin.bad() << '\n';
}

/*
Output if 123 is entered:
Good: true
Fail: false
EOF:  false
Bad:  false

Output if "hello" is entered:
Good: false
Fail: true
EOF:  false
Bad:  false

Output if "123hello" is entered:
Good: true
Fail: false
EOF:  false
Bad:  false

Output if "99999999999999999999" is entered:
Good: false
Fail: true
EOF:  false
Bad:  false
*/
