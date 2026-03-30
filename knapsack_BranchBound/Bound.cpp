#include "Bound.h"
using namespace std;

double getBound(
    int level,
    long long currentValue,
    long long currentWeight,
    int maxWeight,
    const vector<Item>& items,
    const vector<int>& order
) {
    double bound = currentValue;
    long long weightNow = currentWeight;
    int n = (int)items.size();

    for (int i = level; i < n; i++) {
        int id = order[i];

        if (weightNow >= maxWeight) {
            continue;
        }

        if (weightNow + items[id].weight <= maxWeight) {
            weightNow += items[id].weight;
            bound += items[id].value;
        } else {
            int freeSpace = maxWeight - (int)weightNow;
            bound += (double)items[id].value * freeSpace / items[id].weight;
            weightNow = maxWeight;
        }
    }
    return bound;
}