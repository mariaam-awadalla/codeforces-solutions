// Platform: Codeforces
// Link: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/C

#include <iostream>

int main() {
    long long X, Y;

    // Read the input values
    std::cin >> X >> Y;

    // Calculate the results
    long long sum = X + Y;
    long long product = X * Y;
    long long difference = X - Y;

    // Print the results
    std::cout << X << " + " << Y << " = " << sum << std::endl;
    std::cout << X << " * " << Y << " = " << product << std::endl;
    std::cout << X << " - " << Y << " = " << difference << std::endl;

    return 0;
}