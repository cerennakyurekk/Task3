#include <array>

const int MAXNUMBEROFROW = 100;
const int MAXNUMBEROFCOLUMNS = 100;
void fillArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROW>& arr, int rows, int columns);
void printArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROW>& arr, int rows, int columns);
int findMaxValue(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROW>& arr, int rows, int columns);
   