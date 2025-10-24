#include <iostream>
using namespace std;
int gcdRec(int a, int b) {
    if (b == 0)
        return a;
    return gcdRec(b, a % b);}
int main() {
    int x, y;
    cout << "Enter 2 numbers: ";
    cin >> x >> y;
    cout << "GCD (rekursiv): " << gcdRec(x, y) << endl;
    return 0;}