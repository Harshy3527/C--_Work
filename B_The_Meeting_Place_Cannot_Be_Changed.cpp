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

bool check(double t, vll const& xi, vll const& vi) {
    pair<double, double> curr = {-1e18, 1e18};
    FOR(i, 0, xi.size()) {
        double pos = xi[i];
        double vel = vi[i];
        pair<double, double> range = {pos - vel * t, pos + vel * t};
        curr = {max(curr.ff, range.ff), min(curr.ss, range.ss)};
        if (curr.ff > curr.ss)
            return false;
    }
    return true;
}
void solve() {
    int n;
    cin >> n;
    vll xi(n);
    FORR(x, xi)
        cin >> x;
    vll vi(n);
    FORR(x, vi)
        cin >> x;

    double l = 0, r = 1e12;
    FOR(i, 0, 100) {
        double mid = (l + r) / 2;
        if (check(mid, xi, vi)) r = mid;
        else l = mid;
    }
    cout << fixed << setprecision(10) << r << '\n';
}

signed main() {
    fastio;
    int T = 1;

    while (T--) {
        solve();
    }
    return 0;
}