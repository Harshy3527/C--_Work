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
    int n, k;
    cin >> n >> k;
    vector<bool> used(n, false);
    int l = 0, r = n - 1;
    for(int i = 0; i < k; i++) {
        if(i & 1) used[r] = true, cout << r-- + 1 << " ";
        else used[l] = true, cout << l++ + 1 << " ";
    }
    if(k & 1) {
        for(int i = 0; i < n; i++)
            if(!used[i]) cout << i + 1 << " ";
    }
    else {
        for(int i = n - 1; i >= 0; i--)
            if(!used[i]) cout << i + 1 << " ";
    }

    cout << endl;
}

int main() {
    fastio;
    int T = 1;
    while (T--) {
        solve();
    }
    return 0;
}