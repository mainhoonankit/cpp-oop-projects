#include <iostream>

int main() {
    int choice = 0;

    std::cout << "Library CLI starter\n";
    std::cout << "1. Add a book (not implemented yet)\n";
    std::cout << "2. List books (not implemented yet)\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose an option: ";

    if (!(std::cin >> choice)) {
        std::cerr << "Please enter a whole number.\n";
        return 1;
    }

    switch (choice) {
        case 0:
            std::cout << "Goodbye.\n";
            break;
        case 1:
        case 2:
            std::cout << "This is a starter scaffold; implement this feature next.\n";
            break;
        default:
            std::cout << "Unknown option.\n";
            return 1;
    }
    return 0;
}
