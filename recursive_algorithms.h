#ifndef RECURSIVE_ALGORITHMS_H
#define RECURSIVE_ALGORITHMS_H

#include <vector>

// Рекурсивное решение задачи о Ханойских башнях
void hanoi(int n, char source, char target, char auxiliary, long long& moves);

// Рекурсивный перебор всех подмножеств множества
void printSubsets(const std::vector<int>& nums, int index, std::vector<int>& current, long long& count);

#endif
