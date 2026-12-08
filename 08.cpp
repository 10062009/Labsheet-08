#include <iostream>
using namespace std;

// Function to calculate diagonal sum
int diagonalSum(int matrix[10][10], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += matrix[i][i];
    }

    return sum;
}

int main() {
    int matrix[10][10], size;

    cout << "Enter matrix size: ";
    cin >> size;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            cin >> matrix[i][j];

    cout << "Sum of diagonal elements: "
         << diagonalSum(matrix, size);

    return 0;
}
