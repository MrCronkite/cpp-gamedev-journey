#include <iostream>
#include <string>
#include <vector>

int main() {
    std::array<int, 3> health{100, 80, 60};
    std::vector<std::string> names{"Knight", "Mage", "Archer"};
    names.push_back("vlad");

    for (int i = 0; i < 3; i++)
    {
        if (i == 1) {
            health[i] = health[i] - 20;
        }
        std::cout << health[i] << '\n';
    }

    std::cout << names.size() << '\n';

    

    return 0;
}