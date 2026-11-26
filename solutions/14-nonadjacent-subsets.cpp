#include <iostream>
using namespace std;
int n, s;
int a[18];
int independent(int i, int rest) {
    if (i >= n) {
        if (rest == 0) return 1;
        return 0;
    }
    int skip = independent(i + 1, rest);
    int take = independent(i + 2, rest - a[i]);
    return skip + take;
}
int main() {
    cin >> n >> s;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << independent(0, s) << "\n";
    return 0;
}
