// Task 3: a^n mod m, two recursive versions.
#include <iostream>
#include <stdexcept>
using namespace std;

typedef long long ll;
const int MAX_DEPTH = 100000;  // protection for the slow version (see report)

ll callsSlow = 0, callsFast = 0;

ll mulMod(ll x, ll y, ll m) { return (ll)((__int128)x * y % m); }

// Version 1: a^n = a * a^(n-1). Depth = n, calls = n + 1.
ll powSlow(ll a, ll n, ll m, int depth) {
    callsSlow++;
    if (depth > MAX_DEPTH) throw runtime_error("too deep");
    if (n == 0) return 1 % m;
    return mulMod(a, powSlow(a, n - 1, m, depth + 1), m);
}

// Version 2: a^n = (a^(n/2))^2, times a if n is odd. Depth = log2(n) + 1.
ll powFast(ll a, ll n, ll m) {
    callsFast++;
    if (n == 0) return 1 % m;
    ll half = powFast(a, n / 2, m);
    ll result = mulMod(half, half, m);
    if (n % 2 == 1) result = mulMod(result, a, m);
    return result;
}

int main() {
    ll a, n, m;
    cout << "Enter a, n and m: ";
    if (!(cin >> a >> n >> m)) {
        cout << "Error: please enter three integers.\n";
        return 1;
    }
    if (m <= 0) { cout << "Error: m must be positive.\n"; return 1; }
    if (n < 0)  { cout << "Error: n must be non-negative.\n"; return 1; }
    ll base = ((a % m) + m) % m;  // also handles negative a

    cout << "Fast version: " << powFast(base, n, m) << " (calls: " << callsFast << ")\n";
    try {
        ll r = powSlow(base, n, m, 0);
        cout << "Slow version: " << r << " (calls: " << callsSlow << ")\n";
    } catch (const runtime_error&) {
        cout << "Slow version: stopped after " << callsSlow << " calls. The recursion depth would be n = "
             << n << ", which overflows the call stack (without this guard the program crashes).\n";
    }
    return 0;
}
