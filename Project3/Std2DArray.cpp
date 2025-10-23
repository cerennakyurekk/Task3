#include "Std2DArray.h"
#include <iostream>
using namespace std;

void fillArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROW>& arr, int rows, int columns) {
    if (rows > MAXNUMBEROFROW || columns > MAXNUMBEROFCOLUMNS) {
        cout << "Number of rows and columns must be smaller than the maximum allowed." << endl;
        return;
    }

    int startValue = 1;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            arr[i][j] = startValue++;
        }
    }
} 

void printArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROW>& arr, int rows, int columns) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cout << arr[i][j] << " ";
        }
       
    }
}
int findMaxValue(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROW>& arr, int rows, int columns) {
     int maxVal = arr[0][0];
 for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            if (arr[i][j] > maxVal) {
                maxVal = arr[i][j];
            }
        }
    }
    return maxVal;
}