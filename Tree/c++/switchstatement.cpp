#include<iostream>
using namespace std;

int main() {
    int choice;

    std::cout << "Enter your choice (1-5): ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            std::cout << "You chose option 1." << std::endl;
            break;
        case 2:
            std::cout << "You chose option 2." << std::endl;
            break;
        case 3:
            std::cout << "You chose option 3." << std::endl;
            break;
        case 4:
            std::cout << "You chose option 4." << std::endl;
            break;
        case 5:
            std::cout << "You 4chose option 5." << std::endl;
            break;
        default:
            std::cout << "Invalid choice. Please choose a number between 1 and 5." << std::endl;
            break;
    }

    return 0;
}