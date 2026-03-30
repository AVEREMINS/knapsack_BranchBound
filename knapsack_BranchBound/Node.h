#pragma once
#include <vector>

struct Node {
    int level;
    long long currentValue;
    long long currentWeight;
    double bound;
    std::vector<int> take;
};
