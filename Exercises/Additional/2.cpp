#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    // Determine the dimensions of the matrix
    int rows, cols;
    for (int i = 1; i * i <= N; i++) {
        rows = i;
        cols = i;
    }

    // Create and fill the matrix
    int matrix[rows][cols];
    int count = 1;
    for (int j = 0; j < cols; j++) {
        if (j % 2 == 0) {
            for (int i = 0; i < rows; i++) {
                matrix[i][j] = count++;
            }
        } else {
            for (int i = rows - 1; i >= 0; i--) {
                matrix[i][j] = count++;
            }
        }
    }

    // Print the matrix
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j];
            if (j < cols - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
