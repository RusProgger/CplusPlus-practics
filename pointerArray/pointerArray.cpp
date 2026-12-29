#include <iostream>

int main() {

    int arrs[5] = {30, 10, 15, 44, 60};

    int *p = &arrs;

    int (*p2)[5] = &arrs;

    // std::cout << **p << std::endl;
    // std::cout << (*p)[2] << std::endl;
    // std::cout << (*p)[4] << std::endl;
    // std::cout << *(*p + 2) << std::endl;

    // add for

    // for(int i = 0; i < 5; i++) {
    //     std::cout << (*p)[i] << "\n";
    // }

    // аналог 

    for (int i = 0; i < 5; i++) {
        std::cout << *(*p + i) << std::endl;
    }

    std::cin.get();
    return 0;
}