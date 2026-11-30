#include <iostream>
#include <string>

int main() {
    // Ввод имени пользователя через std::cin
    std::string name;
    std::cout << "Enter your name: ";
    std::cin >> name;
    // Вывод приветствия пользователю
    std::cout << "Hello world from @" << name << std::endl;
    return 0;
}
