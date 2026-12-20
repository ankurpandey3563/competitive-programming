// Codeforces: https://codeforces.com/contest/1374/C
// Problem: Move Brackets
// Submission: https://codeforces.com/contest/1374/submission/402911045
// Language: C++23 (GCC 14-64, msys2)
// Submitted: 2026-12-20T08:25:27.000Z
// Rating: 1000
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int balance = 0;
    int moves = 0;

    for (char c : s) {
        if (c == '(') {
            balance++;
        } else {
            if (balance > 0) {
                balance--; // Matched with an earlier '('
            } else {
                moves++;   // Unmatched ')', must be moved
            }
        }
    }

    cout << moves << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
