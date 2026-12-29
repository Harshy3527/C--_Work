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
    int n;
    cin >> n;
    vll a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    ll k = 0;
    for (int i = 0; i < n - 1; ++i) {
        if (a[i] > a[i+1]) {
            k = max(k, a[i] - a[i+1]);
        }
    }
    if (k == 0) {
        cout << "YES"<<endl;
        return;
    }
    ll curr = a[0];
    for (int i = 1; i < n; ++i) {
        if (curr <= a[i]) {
            curr = a[i]; 
        } else if (curr <= a[i] + k) {
            curr = a[i] + k; 
        } else {
            cout << "NO"<<endl;
            return;
        }
    }
    cout << "YES"<<endl;
}

int main() {
    fastio;
    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
    return 0;
}

