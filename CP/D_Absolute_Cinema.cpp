#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<ll> f(n);
        for (ll &x : f) cin >> x;
        ll S = (f[n-1] - f[0]) / (n - 1);
        vector<ll> d(n, 0);
        for (int i = 1; i < n; i++)
            d[i] = f[i] - f[i-1];
        vector<ll> pref(n+1, 0);
        for (int i = 1; i < n; i++)
            pref[i] = (d[i] + S) / 2;
        pref[n] = S;
        for (int i = 1; i <= n; i++) {
            cout << pref[i] - pref[i-1];
            if (i < n) cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}
