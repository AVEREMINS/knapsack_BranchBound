#include "SortItems.h"
#include <algorithm>
using namespace std;
//sorting
vector<int> BOalg(const vector<Item>& items) {
    int n = (int)items.size();
    vector<int> order(n);
    for (int i = 0; i < n; i++) { order[i] = i;}

    sort(order.begin(), order.end(), [&](int a, int b) {
        double left = (double)items[a].value/items[a].weight;
        double right = (double)items[b].value/items[b].weight;

        if (left != right) { return left > right;}
        if (items[a].value != items[b].value) {return items[a].value > items[b].value;}

        return items[a].weight < items[b].weight;
    });
    return order;
}
