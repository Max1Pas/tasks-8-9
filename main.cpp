#include "password.h"

#include <windows.h>
#include <iostream>
#include <string>
#include <vector>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    std::string password;
    std::cout << "Введите пароль: ";
    if (!std::getline(std::cin, password)) {
        std::cerr << "Ошибка\n";
        return 1;
    }

    std::vector<std::string> violations;
    const bool ok = checkPassword(password, violations);

    if (ok) {
        std::cout << "Пароль надёжен\n";
    } else {
        std::cout << "Пароль не подходит\n";
        for (std::size_t i = 0; i < violations.size(); ++i) {
            std::cout << " - " << violations[i] << '\n';
        }
    }

    return 0;
}
