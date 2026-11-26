#include <iostream>
using namespace std;
int digitSum(int n) {
    if (n < 10) {
        return n;
    }
    int last = n % 10;
    int rest = digitSum(n / 10);
    return last + rest;
}
int main() {
    int n;
    cin >> n;
    cout << digitSum(n) << "\n";
    return 0;
}
