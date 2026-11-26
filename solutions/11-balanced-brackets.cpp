#include <iostream>
using namespace std;
int n;
int brackets(int opened, int closed) {
    if (closed == n) {
        return 1;
    }
    int result = 0;
    if (opened < n) {
        result += brackets(opened + 1, closed);
    }
    if (closed < opened) {
        result += brackets(opened, closed + 1);
    }
    return result;
}
int main() {
    cin >> n;
    cout << brackets(0, 0) << "\n";
    return 0;
}
