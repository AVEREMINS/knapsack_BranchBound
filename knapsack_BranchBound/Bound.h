#pragma once
#include <vector>
#include "Item.h"

double getBound(
    int start,
    long long currentValue,
    long long currentWeight,
    int maxWeight,
    const std::vector<Item>& items,
    const std::vector<int>& order
);