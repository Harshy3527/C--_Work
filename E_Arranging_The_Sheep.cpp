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
    string s;
    cin >> s;
    // int len = count(all(s), '*');
    // vi idx(len);
    // int k = 0;
    // FOR(i, 0, n) {
    //     if (s[i] == '*') idx[k++] = i;
    // }
    // int b, e;
    // int mid = len / 2;
    // b = idx[mid] - mid;
    // e = idx[mid] + mid;
    // k = 0;
    // int ans = 0;
    // FOR(i, b, e + 1) {
    //     if (s[i] == '*') {
    //         ans += abs(idx[k++] - i);
    //     }
    // }
    vi a;
    int empty = 0;
    FOR(i, 0, n) {
        if (s[i] == '.') empty++;
        else a.pb(empty);
    }
    int mid = (sz(a) - 1) / 2;
    int ans = 0;
    FORR(x, a)
    ans += abs(x - a[mid]);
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