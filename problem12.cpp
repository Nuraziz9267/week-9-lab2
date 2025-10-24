#include <iostream>
using namespace std;
long long combination(int n, int r) {
    if (r == 0 || r == n)
        return 1;
    return combination(n - 1, r - 1) + combination(n - 1, r);
}
int main() {
    int n, r;
    cout << "Enter n and r: ";
    cin >> n >> r;

    if (r > n,r < 0) {
        cout << "Wrong values, n and r must be positive.\n";
        return 0;
    }
    cout << "C(" << n << "," << r << ") = " << combination(n, r) << endl;
    return 0;
}