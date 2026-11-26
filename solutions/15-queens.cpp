#include <iostream>
using namespace std;
int n;
int q[9];
int queens(int row) {
    if (row == n) {
        return 1;
    }
    int result = 0;
    for (int col = 0; col < n; col++) {
        bool ok = true;
        for (int i = 0; i < row; i++) {
            int distance = q[i] - col;
            if (distance < 0) distance = -distance;
            if (q[i] == col || distance == row - i) {
                ok = false;
            }
        }
        if (ok) {
            q[row] = col;
            result += queens(row + 1);
        }
    }
    return result;
}
int main() {
    cin >> n;
    cout << queens(0) << "\n";
    return 0;
}
