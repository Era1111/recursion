#include <iostream>
using namespace std;
int n;
int a[100];
int mirror(int left, int right) {
    if (left >= right) {
        return 1;
    }
    if (a[left] != a[right]) {
        return 0;
    }
    return mirror(left + 1, right - 1);
}
int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << mirror(0, n - 1) << "\n";
    return 0;
}
