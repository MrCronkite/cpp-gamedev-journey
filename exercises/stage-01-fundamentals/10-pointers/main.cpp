#include <iostream>

void heal(int &health, int amount)
{
    health = health + amount;
}

void apply_damage(int *health_ptr, int damage)
{
    if (health_ptr == nullptr)
    {
        std::cout << "Цель не выбрана";
        return;
    }
    else
    {
        *health_ptr = *health_ptr - damage;
    }
}

void inspect_health()
{
    int health = 100;
    int *health_ptr = &health;

    std::cout << "Внутри функции: " << *health_ptr << '\n';
}

int create_health()
{
    int health = 100;
    int *health_ptr = &health;

    return *health_ptr;
}

int main()
{
    int knight_health = 100;
    int mage_health = 60;
    int *target = nullptr;
    int warrior_hp = 101;
    int wizard_hp = 61;
    const int* viewer = &warrior_hp;
    int* const fixed_target = &warrior_hp;
    const int& hp_view = warrior_hp;

    *fixed_target = *fixed_target - 20;
    std::cout << *viewer << '\n';
    viewer = &wizard_hp;
    std::cout << *viewer << '\n';
    std::cout << hp_view << '\n';

    heal(knight_health, 15);
    apply_damage(&mage_health, 10);
    inspect_health();
    int created_health = create_health();
    std::cout << created_health << '\n';

    if (target == nullptr)
    {
        std::cout << "Цель не выбрана\n";
        target = &knight_health;
    }

    *target = *target - 20;

    std::cout << "Здоровье: " << *target << '\n';
    target = &mage_health;
    std::cout << "Здоровье: " << *target << '\n';

    return 0;
}