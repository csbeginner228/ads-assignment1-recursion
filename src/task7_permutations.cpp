// Task 7 (variant v = 4): all permutations of a string.
// Equal letters do not create duplicate results ("aab" -> aab aba baa).
#include <iostream>
#include <string>
#include <vector>
using namespace std;

typedef long long ll;
ll callCount = 0, permutationCount = 0;

void permute(const string& s, vector<bool>& used, string& current);

// Tries the letter at index i (and then i+1, i+2, ...) as the next letter of 'current'.
// 'seen' stops us from using the same letter twice at the same position.
void tryFrom(const string& s, vector<bool>& used, string& current, int i, bool seen[256]) {
    callCount++;
    if (i == (int)s.size()) return;
    unsigned char c = (unsigned char)s[i];
    if (!used[i] && !seen[c]) {
        seen[c] = true;
        used[i] = true;
        current.push_back(s[i]);
        permute(s, used, current);
        current.pop_back();
        used[i] = false;
    }
    tryFrom(s, used, current, i + 1, seen);
}

// Builds all permutations. Base case: current has the same length as s.
void permute(const string& s, vector<bool>& used, string& current) {
    callCount++;
    if (current.size() == s.size()) {
        permutationCount++;
        cout << current << "\n";
        return;
    }
    bool seen[256] = {false};
    tryFrom(s, used, current, 0, seen);
}

int main() {
    string s;
    cout << "Enter a string: ";
    if (!(cin >> s)) {
        cout << "Empty string: 1 permutation (the empty string).\n";
        return 0;
    }
    if (s.size() > 10) {
        cout << "Error: length > 10 gives millions of permutations. Use length <= 10.\n";
        return 1;
    }
    vector<bool> used(s.size(), false);
    string current;
    permute(s, used, current);
    cout << permutationCount << (permutationCount == 1 ? " permutation" : " permutations") << " (calls: " << callCount << ")\n";
    return 0;
}
