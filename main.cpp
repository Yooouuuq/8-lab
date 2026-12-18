#include "recursive_algorithms.h"
#include "recursive_algorithms.cpp"
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <stdexcept>


#ifdef _WIN32
#include <windows.h>
#endif

int main() {
#ifdef _WIN32
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
#endif

    try {
        // 1. Ханойские башни
        int n;
        std::cout << "Введите количество дисков n: ";
        if (!(std::cin >> n)) {
            throw std::invalid_argument("Нужно ввести целое число");
        }
        std::cin.ignore(); // очищаем перевод строки перед getline

        std::cout << "\n=== Ханойские башни (n = " << n << ") ===\n";
        long long moves = 0;
        hanoi(n, 'A', 'C', 'B', moves);
        long long expectedMoves = (1LL << n) - 1;
        std::cout << "Всего перемещений: " << moves
                  << " (проверка: 2^" << n << " - 1 = " << expectedMoves << ")\n";

        // 2. Перебор подмножеств
        std::cout << "\nВведите элементы множества через пробел: ";
        std::string line;
        std::getline(std::cin, line);

        std::istringstream iss(line);
        std::vector<int> nums;
        int val;
        while (iss >> val) {
            nums.push_back(val);
        }

        std::cout << "\n=== Подмножества множества {";
        for (size_t i = 0; i < nums.size(); ++i) {
            std::cout << nums[i];
            if (i + 1 < nums.size()) {
                std::cout << ", ";
            }
        }
        std::cout << "} ===\n";

        std::vector<int> current;
        long long subsetsCount = 0;
        printSubsets(nums, 0, current, subsetsCount);
        long long expectedSubsets = 1LL << nums.size();
        std::cout << "Всего подмножеств: " << subsetsCount
                  << " (проверка: 2^" << nums.size() << " = " << expectedSubsets << ")\n";

    } catch (const std::exception& e) {
        std::cout << "Ошибка: " << e.what() << "\n";
    }

    return 0;
}
