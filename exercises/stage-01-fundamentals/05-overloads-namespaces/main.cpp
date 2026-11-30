#include <iostream>

namespace combat {
    int damage(int bonus) {
        return bonus;
    }

    int damage(int bonus, int base) {
        return bonus + base;
    }
}

namespace healing {
    int restore(int healing, int amount = 20) {
        return healing + amount;
    }
}

int main() {
    std::cout << "Bonus: " << combat::damage(10) << '\n';
    std::cout << "Full bonus: " << combat::damage(10, 5) << '\n';

    std::cout << healing::restore(70) << '\n';     // 80
    std::cout << healing::restore(70, 25) << '\n'; // 95
    return 0;
}