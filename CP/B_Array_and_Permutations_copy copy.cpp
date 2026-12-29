#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> p(n), a(n);
        for (int &x : p) cin >> x;
        for (int &x : a) cin >> x;
        vector<int> pos(n + 1);
        for (int i = 0; i < n; i++)
            pos[p[i]] = i;
        vector<bool> seen(n + 1, false); bool ok = true;
        for (int i = 1; i < n; i++) {
            if (a[i] != a[i - 1] && seen[a[i]]) {
                ok = false;
                break;
            }
            seen[a[i - 1]] = true;
        }
        for (int i = 0; i < seen.size(); ++i)
            seen[i] = false;
        int last = -1;
        for (int x : a) {
            if (!seen[x]) {
                if (pos[x] < last) {
                    ok = false;
                    break;
                }
                last = pos[x];
                seen[x] = true;
            }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }
}
