#include <iostream>
#include <string>

void heal_copy(int heal) {
    heal = heal + 10;

    std::cout << "Внутри heal_copy: " << heal << '\n';
}

void heal_player(int& heal) {
    heal = heal + 10;

    std::cout << "Внутри heal_player: " << heal << '\n';
}

void show_player(const std::string& name) {
     std::cout << name << '\n';
}

int main() {
    int health = 70;
    std::string name = "Knight";

    heal_copy(health);

    std::cout << "Copy " << health << '\n';

    heal_player(health);
    show_player(name);

    std::cout << "Play " << health << '\n';
    return 0;
}



