#include <iostream>
using namespace std;
int n;
int a[100];
int sumArray(int i) {
    if (i == n) {
        return 0;
    }
    int rest = sumArray(i + 1);
    return a[i] + rest;
}
int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << sumArray(0) << "\n";
    return 0;
}
