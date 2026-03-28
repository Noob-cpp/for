#include <string>
#include <algorithm>
#include <vector>
#include <iostream>

int main() {
    std::vector<std::string> words = {"да", "Да", "ДА", "дА"};
    std::string more;
    int c;

    while (true) {
        std::cout << "Введи число: ";
            std::cin >> c;

        std::cout << "Квадрат твоего числа (" << c << ") " << c * c<< "\n";

        std::cout << "Дальше? (да/нет): ";
            std::cin >> more;

        if (std::find(words.begin(), words.end(), more) != words.end()) {
            continue;
}
        else {
            break;
}}
    return 0;
}

