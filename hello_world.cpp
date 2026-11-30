#include <iostream>
#include <string>

int main() {
    // Read user name via std::cin.
    std::string name;
    std::cout << "Enter your name: ";
    std::cin >> name;
    // Print greeting message.
    std::cout << "Hello world from @" << name << std::endl;
    return 0;
}
