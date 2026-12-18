// Task 5: only to CHECK your hand-written trace afterwards.
// Do the paper trace first, then run this.
#include <iostream>
using namespace std;

void mystery(int n) {
    if (n <= 0) return;
    cout << n << " ";
    mystery(n - 2);
    cout << n << " ";
}

int main() {
    int n;
    cout << "Enter n: ";
    if (!(cin >> n)) { cout << "Error: invalid input\n"; return 1; }
    mystery(n);
    cout << "\n";
    return 0;
}
