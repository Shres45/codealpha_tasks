#include <iostream>
using namespace std;
const int SIZE = 9;
int grid[SIZE][SIZE];
bool isSafe(int row, int col, int num) {
    for (int i = 0; i < SIZE; i++) {
        if (grid[row][i] == num || grid[i][col] == num)
            return false;
    }
    int startRow = row - row % 3;
    int startCol = col - col % 3;

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (grid[startRow + i][startCol + j] == num)
                return false;

    return true;
}
bool solveSudoku() {
    for (int row = 0; row < SIZE; row++) {
        for (int col = 0; col < SIZE; col++) {

            if (grid[row][col] == 0) {

                for (int num = 1; num <= 9; num++) {
                    if (isSafe(row, col, num)) {

                        grid[row][col] = num;

                        if (solveSudoku())
                            return true;

                        grid[row][col] = 0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}
void printGrid() {
    for (int i = 0; i < SIZE; i++) {

        if (i % 3 == 0)
            cout << "+-------+-------+-------+\n";

        for (int j = 0; j < SIZE; j++) {

            if (j % 3 == 0)
                cout << "| ";

            cout << grid[i][j] << " ";
        }
        cout << "|\n";
    }
    cout << "+-------+-------+-------+\n";
}

int main() {
    cout << "Enter Sudoku (use 0 for empty cells):\n";

    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            cin >> grid[i][j];

    if (solveSudoku()) {
        cout << "\nSolved Sudoku:\n";
        printGrid();
    } else {
        cout << "\nNo solution exists!\n";
    }

    return 0;
}
