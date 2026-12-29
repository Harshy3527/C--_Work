#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        if (s.size() == 1) {
            cout << "No\n";
            continue;
        }

        int freq[26] = {0};
        for (char c : s) {
            freq[c - 'a']++;
        }

        bool ok = false;
        for (int x : freq) {
            if (x >= 2) {
                ok = true;
                break;
            }
        }

        cout << (ok ? "Yes\n" : "No\n");
    }
}
