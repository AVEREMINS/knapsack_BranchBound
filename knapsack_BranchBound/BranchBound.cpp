#include "BranchBound.h"
#include "SortItems.h"
#include "Bound.h"

using namespace std;

BranchAndBoundSolver::BranchAndBoundSolver(const vector<Item>& items, int maxWeight) {
    this->items = items;
    this->maxWeight = maxWeight;
    this->order = BOalg(items);
    this->bestValue = 0;
    this->bestWeight = 0;
    this->bestTakeSorted.assign(items.size(), 0);
}

void BranchAndBoundSolver::updateBest(
    long long currentValue,
    long long currentWeight,
    const vector<int>& takeSorted
) {
    if (currentValue > bestValue) {
        bestValue = currentValue;
        bestWeight = currentWeight;
        bestTakeSorted = takeSorted;
        return;
    }

    if (currentValue == bestValue && currentWeight < bestWeight) {
        bestWeight = currentWeight;
        bestTakeSorted = takeSorted;
    }
}

void BranchAndBoundSolver::dfs(
    int level,
    long long currentValue,
    long long currentWeight,
    vector<int>& takeSorted
) {
    if (currentWeight > maxWeight) {
        return;
    }

    double bound = getBound(level, currentValue, currentWeight, maxWeight, items, order);
    if (bound < (double)bestValue) {
        return;
    }

    int n = (int)items.size();
    if (level == n) {
        updateBest(currentValue, currentWeight, takeSorted);
        return;
    }

    int itemId = order[level];

    takeSorted[level] = 1;
    dfs(
        level + 1,
        currentValue + items[itemId].value,
        currentWeight + items[itemId].weight,
        takeSorted
    );

    takeSorted[level] = 0;
    dfs(
        level + 1,
        currentValue,
        currentWeight,
        takeSorted
    );
}

void BranchAndBoundSolver::solve() {
    vector<int> takeSorted(items.size(), 0);
    dfs(0, 0, 0, takeSorted);
}

Answer BranchAndBoundSolver::getResult() const {
    Answer result;
    result.bestValue = bestValue;
    result.bestWeight = bestWeight;
    result.take.assign(items.size(), 0);

    for (int i = 0; i < (int)items.size(); i++) {
        result.take[order[i]] = bestTakeSorted[i];
    }

    return result;
}