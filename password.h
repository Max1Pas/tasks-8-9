#ifndef PASSWORD_H
#define PASSWORD_H

#include <string>
#include <vector>

bool isDigitChar(char c);
bool isUpperChar(char c);
bool isSpaceChar(char c);

bool checkPassword(const std::string& password, std::vector<std::string>& violations);

#endif
