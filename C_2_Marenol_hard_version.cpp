/****************************************************************************************

██╗  ██╗ █████╗ ██████╗ ███████╗██╗  ██╗██╗   ██╗██╗   ██╗
██║  ██║██╔══██╗██╔══██╗██╔════╝██║  ██║╚██╗ ██╔╝██║   ██║
███████║███████║██████╔╝███████╗███████║ ╚████╔╝ ██║   ██║
██╔══██║██╔══██║██╔══██╗╚════██║██╔══██║  ╚██╔╝  ╚██╗ ██╔╝
██║  ██║██║  ██║██║  ██║███████║██║  ██║   ██║    ╚████╔╝
╚═╝  ╚═╝╚═╝  ╚═╝╚═╝  ╚═╝╚══════╝╚═╝  ╚═╝   ╚═╝     ╚═══╝

****************************************************************************************/

#include <bits/stdc++.h>
using namespace std;
#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr)
#define ll long long
#define ull unsigned long long
#define ld long double
const ll INF = 1e18;
const int MOD = 1e9 + 7;
using vi = vector<int>;
using vll = vector<ll>;
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define repp(i, a, b) for (int i = (a); i >= (b); i--)
#define FORR(x, v) for (auto& x : v)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second
#define int long long

void solve() {
    int n;
    cin >> n;
    string a, b;
    cin >> a >> b;
    if (n < 3) {
        cout << (a == b ? "0\n" : "-1\n");
        return;
    }
    vi a1e, a1o, b1e, b1o;
    for (int i = 0; i < n; i++) {
        if (i & 1) {
            if (a[i] == '1') a1o.pb(i);
            if (b[i] == '1') b1o.pb(i);
        } else {
            if (a[i] == '1') a1e.pb(i);
            if (b[i] == '1') b1e.pb(i);
        }
    }
    if (a1e.size() != b1e.size() || a1o.size() != b1o.size()) {
        cout << "-1\n";
        return;
    }

    int ans = 0;
    for (int i = 0; i < a1e.size(); i++)
        ans += abs(a1e[i] - b1e[i]) / 2;
    for (int i = 0; i < a1o.size(); i++)
        ans += abs(a1o[i] - b1o[i]) / 2;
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