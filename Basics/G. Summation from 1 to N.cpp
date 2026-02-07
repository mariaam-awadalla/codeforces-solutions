// Platform: Codeforces
// Link: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/G
#include <iostream>

int main() {
    long long N;

    // Read the input value
    std::cin >> N;

    // Calculate the sum using the formula
    long long sum = N * (N + 1) / 2;

    // Print the result
    std::cout << sum << std::endl;

    return 0;
}