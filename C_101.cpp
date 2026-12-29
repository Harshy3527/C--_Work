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
using vi  = vector<ll>;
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
#define int long long

void solve() {
    int n; cin>>n; 
    vi a(n);
    FORR(x, a) cin >> x;
    vi v; 
    int f = -1, l = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == 1) v.pb(i);
        if (a[i] < 0) { 
            if (f < 0) f = i; 
            l = i; 
            a[i] = 0; 
        }
    }
    if (v.empty()) {
        if (f >= 0) v = {f, l};
    } else {
        if (f >= 0 && f < v[0]) v.insert(v.begin(), f);
        if (l > v.back()) v.push_back(l);
    }
    int maxi = 0, p = -1;
    for (int i = 1; i < v.size(); i++) {
        if (v[i] - v[i - 1] > maxi) {
            maxi = v[i] - v[i - 1];
            p = i;
        }
    }
    if (maxi > 0)
        a[v[p - 1]] = a[v[p]] = 1;
    else if (!v.empty()) 
        a[v[0]] = 1;
    
    for (auto x : a) cout << x << " ";
    cout << "\n";

}

signed main() {
    fastio;
    int T = 1; cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}