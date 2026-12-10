#include <iostream>
#include <windows.h>

// локализация 

void localeRus() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
}

int main() {

    localeRus();

    std::cout << "Привет, вывод на экран!" << "\n";

    std::cin.get();
    return 0;
}