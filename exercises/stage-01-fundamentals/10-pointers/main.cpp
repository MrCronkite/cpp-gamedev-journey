#include <iostream>

int main() {
    int knight_health = 100;
    int mage_health = 60;
    int* target = nullptr;

    if (target == nullptr) {
        std::cout << "Цель не выбрана\n";
        target = &knight_health;
    }

    *target = *target - 20;

    std::cout << "Здоровье: " << *target << '\n';
    target = &mage_health;
     std::cout << "Здоровье: " << *target << '\n';

    return 0;
}