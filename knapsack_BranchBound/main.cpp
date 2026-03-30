#include <chrono>
#include "ReadData.h"
#include "PrintAnswer.h"
#include "BranchBound.h"

using namespace std;

int main() {
    int n;
    int maxWeight;
    vector<Item> items;
    readKnapsackInput(n, maxWeight, items);

    chrono::steady_clock::time_point startTime = chrono::steady_clock::now();

    BranchAndBoundSolver solver(items, maxWeight);
    solver.solve();
    Answer result = solver.getResult();

    chrono::steady_clock::time_point finishTime = chrono::steady_clock::now();
    double seconds = chrono::duration<double>(finishTime - startTime).count();

    printResult(result, seconds);
    return 0;
}