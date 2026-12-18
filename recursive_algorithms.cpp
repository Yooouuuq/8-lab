#include "recursive_algorithms.h"
#include <iostream>
#include <stdexcept>

void hanoi(int n, char source, char target, char auxiliary, long long& moves) {
    if (n < 0) {
        throw std::invalid_argument("Количество дисков не может быть отрицательным");
    }
    if (n == 0) {
        return; // базовый случай: перекладывать нечего
    }

    // Шаг 1: убираем n - 1 дисков на вспомогательный стержень
    hanoi(n - 1, source, auxiliary, target, moves);

    // Шаг 2: переносим самый большой диск на целевой стержень
    std::cout << "Переместить диск " << n << " с " << source << " на " << target << "\n";
    moves++;

    // Шаг 3: возвращаем n - 1 дисков поверх большого диска
    hanoi(n - 1, auxiliary, target, source, moves);
}

void printSubsets(const std::vector<int>& nums, int index, std::vector<int>& current, long long& count) {
    // Базовый случай: дошли до конца списка элементов
    if (index == static_cast<int>(nums.size())) {
        std::cout << "{";
        for (size_t i = 0; i < current.size(); ++i) {
            std::cout << current[i];
            if (i + 1 < current.size()) {
                std::cout << ", ";
            }
        }
        std::cout << "}\n";
        count++;
        return;
    }

    // Ветвь 1: не берём текущий элемент
    printSubsets(nums, index + 1, current, count);

    // Ветвь 2: берём текущий элемент
    current.push_back(nums[index]);
    printSubsets(nums, index + 1, current, count);
    current.pop_back(); // убираем элемент при возврате из рекурсии
}
