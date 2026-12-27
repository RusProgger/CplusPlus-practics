#include <print>

int main() {

    int gold = 100;
    int *ptr_gold = &gold;

    std::print("{}\n", *ptr_gold);

    *ptr_gold = 500;

    std::print("Gold: {}\n", gold);

    gold = 900;

    std::print("{}\n", *ptr_gold);

}