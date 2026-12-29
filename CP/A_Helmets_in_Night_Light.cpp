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
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define ll long long
#define ull unsigned long long
#define ld long double
const ll INF = 1e18;
const int MOD = 1e9 + 7;
using vi  = vector<int>;
using vll = vector<ll>;
#define FOR(i,a,b) for (int i = (a); i < (b); i++)
#define repp(i,a,b) for (int i = (a); i >= (b); i--)
#define FORR(x,v) for (auto &x : v)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second

void solve() {
    ll n, p;
    cin >> n >> p;
    vll a(n), b(n);
    FORR(x, a) cin >> x;
    FORR(x, b) cin >> x;
    vector<pair<ll,ll>> v(n);
    FOR(i,0,n) v[i] = {b[i], a[i]};
    sort(all(v));
    ll ans = p, cur = 1;
    FORR(x, v) {
        ll c = x.ff, k = x.ss;
        if (c >= p) break;
        if (cur + k > n) {
            ans += (n - cur) * c;
            cur = n;
            break;
        } 
        else {
            ans += k * c;
            cur += k;
        }
    }
    ans += (n - cur) * p;
    cout << ans << "\n";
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
