#include <iostream>
#include <print>
#include <string>
#include <windows.h>

void localeRus() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
}

// Проверка на корректность

bool isValidName(const std::string& name) {
    if(name.empty()) {
        return false;
    }

    if(name.length() < 3) {
        return false;
    }

    for(unsigned char sym_name : name) {

        if(!std::isalpha(sym_name)) {
            return false;
        }
    }

    return true;

}

int main() {

    // locale 

    localeRus();

    std::string name;

    std::print("Введите ваше имя: ");

    std::cin >> name;

    // проверка

    if(isValidName(name)) {
        std::print("Ваше имя: {}", name);
    } else {
        std::print("Ошибка! Некорректный ввод!");
    }


    return 0;
}