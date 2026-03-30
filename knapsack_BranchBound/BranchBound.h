#pragma once
#include <vector>
#include "Item.h"
#include "Answer.h"

class BranchAndBoundSolver {
public:
    BranchAndBoundSolver(const std::vector<Item>& items, int maxWeight);
    void solve();
    Answer getResult() const;

private:
    std::vector<Item> items;
    int maxWeight;
    std::vector<int> order;

    long long bestValue;
    long long bestWeight;
    std::vector<int> bestTakeSorted;

    void dfs(
        int level,
        long long currentValue,
        long long currentWeight,
        std::vector<int>& takeSorted
    );

    void updateBest(
        long long currentValue,
        long long currentWeight,
        const std::vector<int>& takeSorted
    );
};