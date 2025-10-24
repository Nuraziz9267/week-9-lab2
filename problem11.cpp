#include <iostream>
using namespace std;
bool isPrimeRec(int n, int i = 2) {
    if (n <= 2)
        return (n == 2);
    if (n % i == 0)
        return false;
    if (i * i > n)
        return true;
    return isPrimeRec(n, i + 1);
}
int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    if (isPrimeRec(n))
        cout << "true" << endl;
    else
        cout << "false" << endl;
    return 0;
}