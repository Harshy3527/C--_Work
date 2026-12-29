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

bool check(int mid, vector<pair<int, int>> ranges, int n) {
    pair<int, int> currRange = {0, 0};
    FOR(i, 0, n) {
        currRange = {currRange.ff - mid, currRange.ss + mid};
        pair<int, int> desRange = ranges[i];
        pair<int, int> finalRange = {max(currRange.ff, desRange.ff), min(currRange.ss, desRange.ss)};
        if (finalRange.ff <= finalRange.ss) currRange = finalRange;
        else return false;
    }
    return true;
}
void solve() {
    int n;
    cin >> n;
    vector<pair<int, int>> ranges(n);
    FORR(x, ranges)
    cin >> x.ff >> x.ss;
    int l = 0, r = 1e9, ans = 0;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (check(mid, ranges, n)) {
            ans = mid;
            r = mid - 1;
        } else l = mid + 1;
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