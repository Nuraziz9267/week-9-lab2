#include <iostream>
using namespace std;
void printBinary(int n) {
    if (n == 0) return;
    printBinary(n / 2);
    cout << n % 2;}
int main() {
    int x;
    cout << "Enter number: ";
    cin >> x;
    if (x == 0)
        cout << "0";
    else
        printBinary(x);
    cout << endl;
    return 0;
}