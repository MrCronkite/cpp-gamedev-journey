#include <iostream>

struct Stats {
    int hp;
    int attack;
    int defense;
};

struct Modifiers {
    int hp;
    int attack;
    int defense;
};

Stats calculate_stats(const Stats& base, const Modifiers& modifiers) {
   Stats result;

   result.attack = base.attack + modifiers.attack;
   result.hp = base.hp + modifiers.hp;
   result.defense = base.defense + modifiers.defense;

   if (result.hp < 1) {
    result.hp = 1;
   }

   if (result.defense < 0) {
    result.defense = 0;
   }

   if (result.attack < 0) {
    result.attack = 0;
   }

   return result;
}

int main() {
    Stats base{100, 20, 10}; 
    Modifiers modifiers{0, 0, 0};

    std::cout << "Введите здоровье: ";
    if (!(std::cin >> modifiers.hp)) {
    std::cout << "Нужно ввести целое число.\n";
    return 1;
    } 

    std::cout << "Введите aтаку: ";
    if (!(std::cin >> modifiers.attack)) {
    std::cout << "Нужно ввести целое число.\n";
    return 1;
    }

    std::cout << "Введите защиту: ";
    if (!(std::cin >> modifiers.defense)) {
    std::cout << "Нужно ввести целое число.\n";
    return 1;
    }

    Stats result = calculate_stats(base, modifiers);

    std::cout << "HP: " << result.hp << '\n';
    std::cout << "Attack: " << result.attack << '\n';
    std::cout << "Defense: " << result.defense << '\n';
    return 0;
}