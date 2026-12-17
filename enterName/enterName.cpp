#include <iostream>
#include <print>
#include <string>
#include <windows.h>

void localeRus() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
}

int main() {

    // locale 

    localeRus();

    std::string name;

    std::print("Введите ваше имя: ");

    std::cin >> name;


    return 0;
}