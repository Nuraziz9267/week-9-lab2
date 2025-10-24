#include <iostream>
using namespace std;
int main() {
    int n;
    double grade, sum = 0;
    cout << "Number of students ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << i << "-grade of the studen: ";
        cin >> grade;
        sum += grade;  }
    double average = sum / n;
    cout << "Average grade: " << average << endl;
    return 0;}