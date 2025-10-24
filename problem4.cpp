#include <iostream>
using namespace std;
int reverseNumber(int n, int rev = 0) {
    if (n == 0)
        return rev;
    return reverseNumber(n / 10, rev * 10 + n % 10);}
int main() {
    int x;
    cout << "Enter number: ";
    cin >> x;
    cout << "Reverse: " << reverseNumber(x) << endl;
    return 0;}