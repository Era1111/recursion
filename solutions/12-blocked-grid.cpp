#include <iostream>
using namespace std;
int r, c;
int a[8][8];
int routes(int row, int col) {
    if (row == r || col == c) return 0;
    if (a[row][col] == 1) return 0;
    if (row == r - 1 && col == c - 1) {
        return 1;
    }
    int down = routes(row + 1, col);
    int right = routes(row, col + 1);
    return down + right;
}
int main() {
    cin >> r >> c;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> a[i][j];
        }
    }
    cout << routes(0, 0) << "\n";
    return 0;
}
