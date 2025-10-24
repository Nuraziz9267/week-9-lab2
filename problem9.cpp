#include <iostream>
using namespace std;
int maxDigit(int n) {
    n = abs(n);
    if (n < 10) return n;
    int last = n % 10;
    int restMax = maxDigit(n / 10);
    return (last > restMax) ? last : restMax;}
int main() {
    int x;
    cout << "Enter number: ";
    cin >> x;
    cout << "Biggest number: " << maxDigit(x) << endl;
    return 0;
}