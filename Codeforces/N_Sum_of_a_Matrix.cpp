#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int rows, columns;
    cin >> rows >> columns;

    vector<vector<int>> firstMatrix(rows, vector<int>(columns));
    vector<vector<int>> secondMatrix(rows, vector<int>(columns));
    vector<vector<int>> resultMatrix(rows, vector<int>(columns));

    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < columns; col++) {
            cin >> firstMatrix[row][col];
        }
    }

    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < columns; col++) {
            cin >> secondMatrix[row][col];
        }
    }

    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < columns; col++) {
            resultMatrix[row][col] = firstMatrix[row][col] + secondMatrix[row][col];
        }
    }

    for (int row = 0; row < rows; row++) {
        for (int col = 0; col < columns; col++) {
            cout << resultMatrix[row][col] << " ";
        }
        cout << '\n';
    }

    return 0;
}