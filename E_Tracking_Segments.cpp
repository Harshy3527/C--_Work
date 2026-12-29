/****************************************************************************************
    ██╗  ██╗ █████╗  ██████╗██╗  ██╗██╗   ██╗██╗  ██╗
    ██║  ██║██╔══██╗██╔════╝██║  ██║╚██╗ ██╔╝██║  ██║
    ███████║███████║██║     ███████║ ╚████╔╝ ██║  ██║
    ██╔══██║██╔══██║██║     ██╔══██║  ╚██╔╝  ██║  ██║
    ██║  ██║██║  ██║╚██████╗██║  ██║   ██║   ╚█████╔╝
    ╚═╝  ╚═╝╚═╝  ╚═╝ ╚═════╝╚═╝  ╚═╝   ╚═╝    ╚════╝
****************************************************************************************/
#include <bits/stdc++.h>
using namespace std;
#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr)
#define ll long long
#define vll vector<ll>
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define FORR(x, v) for (auto& x : v)
#define ff first
#define ss second
#define int long long

bool check(int mid, vll const& q, vector<pair<int, int>> const& seg, int n) {
    vll pref(n + 1, 0);
    FOR(i, 0, mid)
    pref[q[i]] = 1;
    FOR(i, 1, n + 1)
    pref[i] += pref[i - 1];
    FORR(x, seg) {
        int num_ones = pref[x.ss] - pref[x.ff - 1];
        int seg_len = x.ss - x.ff + 1;
        if (num_ones > seg_len / 2)
            return true;
    }
    return false;
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> seg(m);
    FORR(x, seg)
    cin >> x.ff >> x.ss;
    int Q;
    cin >> Q;
    vll q(Q);
    FORR(x, q)
    cin >> x;
    int l = 1, r = Q, ans = -1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (check(mid, q, seg, n)) {
            ans = mid;
            r = mid - 1;
        } else
            l = mid + 1;
    }
    cout << ans << endl;
}

signed main() {
    fastio;
    int T = 1;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
