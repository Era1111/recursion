#include <iostream>
using namespace std;
int power(int a, int n) {
    if (n == 0) {
        return 1;
    }
    int smaller = power(a, n - 1);
    return a * smaller;
}
int main() {
    int a, n;
    cin >> a >> n;
    cout << power(a, n) << "\n";
    return 0;
}
