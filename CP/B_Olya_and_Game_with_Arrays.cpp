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
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second
#define FOR(i,n) for(int i=0;i<(n);i++)
#define FORR(x,a) for(auto &x : (a))

void solve() {
    int n; cin>>n; 
    ll ans = 0, smallest =INT_MAX, secSmall = 0, smallSecSmall = INT_MAX; 
    while(n--){
        int s; cin>>s;
        vll a(s); 
        for(auto&x :a)cin>>x; 
        sort(all(a)); 
        if(s>1){
            smallest = min(a[0], smallest); 
            secSmall +=a[1]; 
            smallSecSmall= min(smallSecSmall, a[1]);
        }
        else 
            smallest = secSmall = a[0]; 
    }
    ans = smallest+ secSmall - smallSecSmall;
    cout<<ans<<endl;
}

int main() {
    fastio;
    int T = 1; cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}