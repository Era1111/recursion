#include <iostream>
using namespace std;
int partitions(int rest, int count, int low) {
    if (count == 0) {
        if (rest == 0) return 1;
        return 0;
    }
    int result = 0;
    for (int x = low; x <= rest / count; x++) {
        result += partitions(rest - x, count - 1, x);
    }
    return result;
}
int main() {
    int n, k;
    cin >> n >> k;
    cout << partitions(n, k, 1) << "\n";
    return 0;
}
