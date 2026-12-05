#include <iostream>
#include <memory>

int main() {

    std::unique_ptr<int> number = std::make_unique<int>(100);

    std::cout << *number << "\n";

    std::cout << "Address: " << number.get() << "\n";


    std::unique_ptr<int> second = std::move(number);

    std::cout << (number == nullptr) << '\n';
    std::cout << *second << '\n';


    std::cout << std::boolalpha;

    std::cout << (number == nullptr) << '\n';
    std::cout << (second != nullptr) << '\n';


    std::unique_ptr<int> num = std::make_unique<int>(50);

    std::cout << "Value: " << *num << "\n";

    *num = 150;

    std::cout << "Value update: " << *num << "\n";

    std::cout << "Address: " << num.get() << "\n";






    return 0;
}