#include <iostream>
using namespace std;
int stairs(int left) {
    if (left < 0) {
        return 0;
    }
    if (left == 0) {
        return 1;
    }
    int one = stairs(left - 1);
    int two = stairs(left - 2);
    return one + two;
}
int main() {
    int n;
    cin >> n;
    cout << stairs(n) << "\n";
    return 0;
}
