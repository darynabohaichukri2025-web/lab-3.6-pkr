#include "queue.h"
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of numbers: ";
    cin >> n;

    Queue numbers = generateNumbers(n);

    cout << "First " << n << " numbers: ";
    printQueue(numbers);

    return 0;
}