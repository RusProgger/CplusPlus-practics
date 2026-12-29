#include <iostream>

int main() {

    // Создадим массив из 5 элементов

    int arr[] = {5, 3, 1, 4, 2};

    int *arrs = arr;

    // вывод первого элемента массива

    std::cout << *arrs << "\n";


    // pause
    std::cin.get();

    return 0;
}