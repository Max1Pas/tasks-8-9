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
    std::cout << "¬ведите пароль: ";
    if (!std::getline(std::cin, password)) {
        std::cerr << "ошибка\n";
        return 1;
    }

    std::vector<std::string> violations;
    const bool ok = checkPassword(password, violations);

    if (ok) {
        std::cout << "пароль надЄжен\n";
    } else {
        std::cout << "пароль не подходит\n";
        for (std::size_t i = 0; i < violations.size(); ++i) {
            std::cout << " - " << violations[i] << '\n';
        }
    }

    return 0;
}
