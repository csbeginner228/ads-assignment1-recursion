// Task 1: sum of the digits of n written in base b (recursive).
#include <iostream>
using namespace std;

long long callCount = 0;

// Returns the sum of digits of n in base b. Base case: n == 0.
unsigned long long digitSum(unsigned long long n, unsigned long long base) {
    callCount++;
    if (n == 0) return 0;
    return n % base + digitSum(n / base, base);
}

int main() {
    long long n, base;
    cout << "Enter n and base b: ";
    if (!(cin >> n >> base)) {
        cout << "Error: please enter two integers.\n";
        return 1;
    }
    if (base < 2) {
        cout << "Error: base must be at least 2.\n";
        return 1;
    }
    // Negative n: use |n| (computed safely, also works for the smallest long long).
    unsigned long long magnitude = n < 0 ? 0ULL - (unsigned long long)n : (unsigned long long)n;
    if (n < 0) cout << "Note: n is negative, using |n|.\n";

    cout << digitSum(magnitude, (unsigned long long)base) << "\n";
    cout << "(calls: " << callCount << ")\n";
    return 0;
}
