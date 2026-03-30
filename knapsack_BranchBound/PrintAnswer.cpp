#include "PrintAnswer.h"
#include <iostream>
//only for output data
using namespace std;
void printResult(const Answer& result, double seconds) {
    cout << "Best value: " << result.bestValue << "\n";
    cout << "Total weight: " << result.bestWeight << "\n";

    cout << "BM(Hamming):\n";
    for (int i = 0; i < (int)result.take.size(); i++) {
        cout << result.take[i];
        if (i + 1 < (int)result.take.size()) { cout << ' ';}
    }
    cout << "\n";
    cout << "\n";
    cout << "Chosen items:\n";
    for (int i = 0; i < (int)result.take.size(); i++) {
        if (result.take[i] == 1) { cout << i + 1 << ' ';}
    }
    cout << "\n";
    cout << "\n";
    cout << "Time: " << seconds << "\n";
}
