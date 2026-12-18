// Task 4: G(0)=p, G(1)=q, G(n)=G(n-1)+G(n-2), plain recursion without storing results.
#include <iostream>
using namespace std;

typedef long long ll;
ll callCount = 0;
bool overflowed = false;

ll G(int n, ll p, ll q) {
    callCount++;
    if (n == 0) return p;
    if (n == 1) return q;
    ll sum;
    if (__builtin_add_overflow(G(n - 1, p, q), G(n - 2, p, q), &sum)) overflowed = true;
    return sum;
}

int main() {
    ll p, q;
    int n;
    cout << "Enter p, q and n: ";
    if (!(cin >> p >> q >> n)) {
        cout << "Error: please enter three integers.\n";
        return 1;
    }
    if (n < 0) { cout << "Error: n must be non-negative.\n"; return 1; }
    if (n > 45) {
        cout << "Error: n > 45 needs billions of calls with this method (see report). Use n <= 45.\n";
        return 1;
    }
    ll result = G(n, p, q);
    if (overflowed) cout << "Error: the result does not fit into 64 bits.\n";
    else cout << result << " (calls: " << callCount << ")\n";
    return 0;
}
