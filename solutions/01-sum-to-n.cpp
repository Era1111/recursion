#include <iostream>
using namespace std;
int sumSteps(int n) {
    if (n == 0) {
        return 0;
    }
    int smaller = sumSteps(n - 1);
    return smaller + n;
}
int main() {
    int n;
    cin >> n;
    cout << sumSteps(n) << "\n";
    return 0;
}
