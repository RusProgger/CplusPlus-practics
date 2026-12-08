// #include <memory>
// #include <print>
// #include <iostream>

// int main() {

//     int number{};

//     std::print("Enter number: ");

//     std::cin >> number;

//     std::unique_ptr<int> userNumber = std::make_unique<int>(number);

//     std::print("Output: {}", *userNumber);


//     return 0;
// }



#include <iostream>
#include <memory> 

void sumNumbers(std::unique_ptr<int> ptr1, std::unique_ptr<int> ptr2) {
    std::cout << "Сумма чисел: " << (*ptr1 + *ptr2) << std::endl;
}

int main() {
    int num1, num2;
    std::cout << "Введите первое число: ";
    std::cin >> num1;
    std::cout << "Введите второе число: ";
    std::cin >> num2;

    auto ptr1 = std::make_unique<int>(num1);
    auto ptr2 = std::make_unique<int>(num2);

    sumNumbers(std::move(ptr1), std::move(ptr2));

    if (!ptr1 && !ptr2) {
        std::cout << "Исходные указатели теперь пустые (владеют nullptr)." << std::endl;
    }

    return 0;
}
