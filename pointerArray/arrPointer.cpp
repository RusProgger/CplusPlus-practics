#include <iostream>
#include <algorithm>

int main() {

    // Создадим массив из 5 элементов

    int arr[5] = {5, 3, 1, 4, 2};

    int *arrs = arr;

    // вывод первого элемента массива

    std::cout << *arrs << "\n";

    // перемещаем указатель;

    arrs += 2;

    std::cout << *arrs << "\n"; // вывод 1

    arrs -= 1;

    std::cout << *arrs << "\n";

    arrs += 3;

    std::cout << *arrs << "\n"; // вывод 2 (последний элемент в массиве)


    // вывод массива через цикл указатель

    std::cout << "\n\n ---------- For ----------\n\n";

    for(int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++) {
        std::cout << arr[i] << " ";
    }

    std::cout << "\n\n ---------- For pointer ----------\n\n";

    // Сбрасываем указатель

    arrs = arr;

    for(int i = 0; i < 5; i++) {
        std::cout << "Array: " << *(arrs + i) << "\n";
    }

    // pause

    std::cout << "Enter to exit...";
    std::cin.get();

    return 0;
}