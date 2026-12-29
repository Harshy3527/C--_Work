#include <bits/stdc++.h>
using namespace std;

vector<vector<double>> matrix;

void input() {
    cout << "How many unknowns? : ";
    int r, c;
    cin >> r;
    c = r + 1;

    matrix = vector<vector<double>>(r, vector<double>(c));

    cout << "Eq. must be in the form ax + by + cz + ... = C\n";
    cout << "Enter the coefficients row-wise:\n";

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> matrix[i][j];
}

int swapRow(vector<vector<double>> &matrix, int x) {
    for (int row = x; row < matrix.size(); row++) {
        if (fabs(matrix[row][x]) > 1e-9) { //just checking for 0 -> Pivots (avoiding floating point errors)
            swap(matrix[row], matrix[x]);
            return 0;
        }
    }
    return -1;
}

void divideByPivot(vector<vector<double>> &matrix, int row, double k) {
    int cols = matrix[0].size();
    for (int col = 0; col < cols; col++)
        matrix[row][col] /= k;
}

void eliminateRow(vector<vector<double>> &matrix, int pRow, int pCol, int tRow) {
    double k = matrix[tRow][pCol];
    int cols = matrix[0].size();
    for (int col = pCol; col < cols; col++)
        matrix[tRow][col] -= k * matrix[pRow][col];
}

int main() {
    input();
}
