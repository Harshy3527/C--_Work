#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int i = 0, j = n - 1;
        if (n == 1) {
            cout << 1 << endl;
            continue;
        }
        while (s[i] != s[j] && i < j) {
            i++;
            j--;
        }
        cout << j - i + 1 << endl;
    }
    return 0;
}