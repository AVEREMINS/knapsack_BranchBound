#include "ReadData.h"
#include <iostream>
//only for reading input data
using namespace std;

void readKnapsackInput(int& n, int& maxWeight, vector<Item>& items) {
    cin >> n >> maxWeight;
    items.resize(n);
    for (int i = 0; i < n; i++) {cin >> items[i].value >> items[i].weight;}
}
