#include <iostream>
using namespace std;
int n, s;
int a[16];
int subsets(int i, int rest) {
    if (i == n) {
        if (rest == 0) return 1;
        return 0;
    }
    int skip = subsets(i + 1, rest);
    int take = subsets(i + 1, rest - a[i]);
    return skip + take;
}
int main() {
    cin >> n >> s;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << subsets(0, s) << "\n";
    return 0;
}
