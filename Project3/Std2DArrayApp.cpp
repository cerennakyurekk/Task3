#include "Std2DArray.h"
#include <iostream>
#include <array>
using namespace std;

int main() {
    array<array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROW> a;
    int numberOfRows, numberOfColumns;
    cout << "Enter the number of rows: ";
    cin >> numberOfRows;
    cout << "Enter the number of columns: ";
    cin >> numberOfColumns;


    fillArray(a, numberOfRows, numberOfColumns);
    printArray(a, numberOfRows, numberOfColumns);

    int maxValue = findMaxValue(a, numberOfRows, numberOfColumns);
    cout << "Maximum value in the array: " << maxValue << endl;

}