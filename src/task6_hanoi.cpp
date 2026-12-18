// Task 6: Tower of Hanoi.
#include <iostream>
using namespace std;

typedef long long ll;
ll callCount = 0, moveCount = 0;
ll movesOfDisk[64];  // movesOfDisk[k] = how many times disk k moved
bool printMoves = true;

// Move n disks from 'from' to 'to' using 'via'. Disk number n is the biggest in this call.
void hanoi(int n, char from, char to, char via) {
    callCount++;
    if (n == 0) return;
    hanoi(n - 1, from, via, to);
    moveCount++;
    movesOfDisk[n]++;
    if (printMoves) cout << "disk " << n << ": " << from << " -> " << to << "\n";
    hanoi(n - 1, via, to, from);
}

// Prints "disk k: moved X times" for k = n..1 recursively.
void printStats(int k, int n) {
    if (k > n) return;
    printStats(k + 1, n);
    cout << "disk " << k << " moved " << movesOfDisk[k] << " times\n";
}

int main() {
    int n;
    cout << "Enter n: ";
    if (!(cin >> n)) { cout << "Error: please enter an integer.\n"; return 1; }
    if (n <= 0) { cout << "Error: n must be at least 1.\n"; return 1; }
    if (n > 30) { cout << "Error: n > 30 needs more than a billion moves. Use n <= 30.\n"; return 1; }
    if (n > 20) {
        printMoves = false;
        cout << "(n > 20: moves are not printed, only counted)\n";
    }
    hanoi(n, 'A', 'C', 'B');
    cout << moveCount << " moves\n";
    cout << "(calls: " << callCount << ")\n";
    printStats(1, n);
    return 0;
}
