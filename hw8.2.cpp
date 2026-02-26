#include <iostream>
using namespace std;

// Function to print matrix
void PrintMatrix(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << arr[i][j] << "\t";
        cout << endl;
    }
    cout << endl;
}

// TASK 1: Add row at the end
int** AddRowEnd(int** arr, int& rows, int cols, int value)
{
    int** newArr = new int* [rows + 1];

    // copy old rows
    for (int i = 0; i < rows; i++)
        newArr[i] = arr[i];

    // create new last row
    newArr[rows] = new int[cols];
    for (int j = 0; j < cols; j++)
        newArr[rows][j] = value;

    rows++;

    return newArr;
}

// TASK 2: Add row at the beginning
int** AddRowBeginning(int** arr, int& rows, int cols, int value)
{
    int** newArr = new int* [rows + 1];

    // create new first row
    newArr[0] = new int[cols];
    for (int j = 0; j < cols; j++)
        newArr[0][j] = value;

    // shift old rows
    for (int i = 0; i < rows; i++)
        newArr[i + 1] = arr[i];

    rows++;

    return newArr;
}

int main()
{
    int rows = 3;
    int cols = 4;

    // allocate matrix
    int** matrix = new int* [rows];
    for (int i = 0; i < rows; i++)
        matrix[i] = new int[cols];

    // fill matrix
    int num = 1;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            matrix[i][j] = num++;

    cout << "Original matrix:\n";
    PrintMatrix(matrix, rows, cols);

    // TASK 1: add row at end
    matrix = AddRowEnd(matrix, rows, cols, 100);
    cout << "After adding row at end:\n";
    PrintMatrix(matrix, rows, cols);

    // TASK 2: add row at beginning
    matrix = AddRowBeginning(matrix, rows, cols, 200);
    cout << "After adding row at beginning:\n";
    PrintMatrix(matrix, rows, cols);

    return 0;
}