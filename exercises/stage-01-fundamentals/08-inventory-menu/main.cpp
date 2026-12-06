#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

struct Item
{
    std::string name;
};

int main()
{
    std::vector<Item> inventory;
    std::string name;
    bool found = false;
    int choice;

    while (true)
    {
        std::cout << "1. Показать инвентарь\n"
                  << "2. Добавить предмет\n"
                  << "3. Найти предмет\n"
                  << "4. Удалить предмет\n"
                  << "5. Отсортировать предметы\n"
                  << "0. Выйти\n";

        if (!(std::cin >> choice))
        {
            std::cout << "Нужно ввести число.\n";
            return 1;
        }

        switch (choice)
        {
        case 0:
            return 0;
        case 1:
            if (inventory.empty())
            {
                std::cout << "Инвентарь пуст\n";
                break;
            }

            std::cout << "Инвентарь: \n";
            for (const Item &current_item : inventory)
            {
                std::cout << current_item.name << '\n';
            }

            break;
        case 2:
            std::cout << "Введите название предмета: ";
            if (!(std::cin >> name))
            {
                std::cout << "Не удалось прочитать название.\n";
                return 1;
            }

            inventory.push_back(Item{name});
            std::cout << name << " - добавлен\n";
            break;
        case 3:
            std::cout << "Найти предмет: ";
            if (!(std::cin >> name))
            {
                std::cout << "Не удалось прочитать название.\n";
                return 1;
            }

            for (const Item &item : inventory)
            {
                if (item.name == name)
                {
                    found = true;
                    break;
                }
            }

            if (found)
            {
                std::cout << "Предмет найден:" << name << '\n'; 
                found = false;
            }
            else
            {
                std::cout << "Предмет не найден\n";
            }
            break;
        case 4:
            std::cout << "Какой предмет удалить? ";
            if (!(std::cin >> name))
            {
                std::cout << "Не удалось прочитать название.\n";
                return 1;
            }

            for (auto it = inventory.begin(); it != inventory.end(); ++it)
            {
                if (it->name == name)
                {
                    inventory.erase(it);
                    std::cout << "Предмет удалён!\n";
                    break;
                }
            }
            break;
        case 5:
            std::cout << "Сортировка по названию\n";

            std::sort(inventory.begin(), inventory.end(),
                      [](const Item &a, const Item &b)
                      {
                          return a.name < b.name;
                      });

            for (const Item &item : inventory)
            {
                std::cout << item.name << '\n';
            }

            break;
        default:
            std::cout << "Неверный номер меню.\n\n";
            break;
        }
    }

    return 0;
}