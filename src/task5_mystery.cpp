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
