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
        vector<bool> vis(n + 1, false);
        int mx = -1;
        bool ok = true;
        for (int i = 0; i < n; i++) {
            int x = a[i];
            if (!vis[x]) {
                if (pos[x] < mx) {
                    ok = false;
                    break;
                }
                vis[x] = true;
                mx = pos[x];
            }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}
