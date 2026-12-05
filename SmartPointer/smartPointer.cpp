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



    return 0;
}