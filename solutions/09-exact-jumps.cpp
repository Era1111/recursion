#include <iostream>
using namespace std;
int jumps(int left, int count) {
    if (count == 0) {
        if (left == 0) return 1;
        return 0;
    }
    if (left < 0) return 0;
    int one = jumps(left - 1, count - 1);
    int two = jumps(left - 2, count - 1);
    int three = jumps(left - 3, count - 1);
    return one + two + three;
}
int main() {
    int n, k;
    cin >> n >> k;
    cout << jumps(n, k) << "\n";
    return 0;
}
