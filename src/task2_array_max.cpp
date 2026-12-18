// Task 2: maximum of an array (recursive, divide and conquer so the depth is only log2(n)).
#include <iostream>
#include <vector>
using namespace std;

long long callCount = 0;

// Reads a[lo..hi] recursively (no loops). Depth is log2(n), so huge arrays are safe.
bool readRange(vector<long long>& a, int lo, int hi) {
    if (lo == hi) return (bool)(cin >> a[lo]);
    int mid = lo + (hi - lo) / 2;
    return readRange(a, lo, mid) && readRange(a, mid + 1, hi);
}

// Maximum of a[lo..hi]. Base case: one element.
long long maxOf(const vector<long long>& a, int lo, int hi) {
    callCount++;
    if (lo == hi) return a[lo];
    int mid = lo + (hi - lo) / 2;
    long long left = maxOf(a, lo, mid);
    long long right = maxOf(a, mid + 1, hi);
    return left > right ? left : right;
}

int main() {
    long long n;
    cout << "Enter n and then n numbers: ";
    if (!(cin >> n)) {
        cout << "Error: please enter the array size.\n";
        return 1;
    }
    if (n <= 0) {
        cout << "Error: an empty array has no maximum (n must be >= 1).\n";
        return 1;
    }
    if (n > 50000000) {
        cout << "Error: n is too large.\n";
        return 1;
    }
    vector<long long> a((size_t)n);
    if (!readRange(a, 0, (int)n - 1)) {
        cout << "Error: could not read all " << n << " numbers.\n";
        return 1;
    }
    cout << maxOf(a, 0, (int)n - 1) << "\n";
    cout << "(calls: " << callCount << ")\n";
    return 0;
}
