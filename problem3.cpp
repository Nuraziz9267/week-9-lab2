#include <iostream>
#include <cstdlib> // abs

int gcd(int num1, int num2) {
    num1 = std::abs(num1);
    num2 = std::abs(num2);
    while (num2 != 0) {
        int r = num1 % num2;
        num1 = num2;
        num2 = r;}
    return num1;}
int main() {
    int a, b;
    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;
    std::cout << "GCD: " << gcd(a, b) << "\n";
    return 0;}