#include <iostream>
#include <vector>
#include <string>

void show_items() {
    std::vector<std::string> items{"Pivo", "Vodka"};

    for (const std::string& item : items)
    {
        std::cout << item << '\n';
    }
}

int main() {

    std::cout << "Начало\n";

    show_items();

    std::cout << "Конец\n";

    return 0;
}

