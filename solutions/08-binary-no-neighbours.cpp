#include <iostream>
using namespace std;
int signals(int left, int previous) {
    if (left == 0) {
        return 1;
    }
    int result = signals(left - 1, 0);
    if (previous == 0) {
        result += signals(left - 1, 1);
    }
    return result;
}
int main() {
    int n;
    cin >> n;
    cout << signals(n, 0) << "\n";
    return 0;
}
