#include "password.h"

bool isDigitChar(char c)
{
    if (c >= '0' && c <= '9') {
        return true;
    }
    return false;
}

bool isUpperChar(char c)
{
    switch (c) {
        case 'A': case 'B': case 'C': case 'D': case 'E': case 'F': case 'G':
        case 'H': case 'I': case 'J': case 'K': case 'L': case 'M': case 'N':
        case 'O': case 'P': case 'Q': case 'R': case 'S': case 'T': case 'U':
        case 'V': case 'W': case 'X': case 'Y': case 'Z':
            return true;
        default:
            return false;
    }
}

bool isSpaceChar(char c)
{
    return (c == ' ' || c == '\t' || c == '\r' || c == '\n') ? true : false;
}

bool checkPassword(const std::string& password, std::vector<std::string>& violations)
{
    violations.clear();

    bool hasDigit = false;
    bool hasUpper = false;
    bool hasSpace = false;

    for (std::size_t i = 0; i < password.size(); ++i) {
        const char c = password[i];
        if (isDigitChar(c)) {
            hasDigit = true;
        }
        if (isUpperChar(c)) {
            hasUpper = true;
        }
        if (isSpaceChar(c)) {
            hasSpace = true;
        }
    }

    if (password.size() < 8) {
        violations.push_back("длина меньше 8 символов");
    }
    if (!hasDigit) {
        violations.push_back("нет ни одной цифры");
    }
    if (!hasUpper) {
        violations.push_back("нет ни одной заглавной буквы");
    }
    if (hasSpace) {
        violations.push_back("содержит пробельные символы");
    }

    return violations.empty();
}
