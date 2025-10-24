#include <iostream>
using namespace std;
int countDigits(int n) {
    if (n < 0) n = -n;
    if (n < 10) return 1;
    return 1 + countDigits(n / 10);}
int main() {
    int x;
    cout << "Enter number: ";
    cin >> x;
    cout << "Number of numbers: " << countDigits(x) << endl;
    return 0;
}