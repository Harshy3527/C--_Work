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
#define fastio                                                                                                         \
    ios::sync_with_stdio(false);                                                                                       \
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
#define FORR(x, v) for (auto &x : v)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second

bool check(ll n, ll s, ll m) {
    ll rem = s;
    repp(i, 60, 0) {
        if ((m >> i) & 1) {
            ll c = 1LL << i;
            ll take = min(n, rem / c);
            rem -= take * c;
        }
    }
    return rem == 0;
}
void solve() {
    ll s, m; 
    cin >> s >> m;
    ll l = 1, r = s;
    ll ans = -1;
    while (l <= r) {
        ll mid = (l + r) >> 1;
        if (check(mid, s, m)) {
            ans = mid;
            r = mid - 1;
        } 
        else  
            l = mid + 1;
    }
    cout<<ans<<endl;
}

int main() {
    fastio;
    int T = 1;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}