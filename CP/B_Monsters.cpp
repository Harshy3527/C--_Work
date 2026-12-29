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
    int n, k; cin>>n>>k; 
    vector<pair<int, int>> nums(n); 
    for(int i =0; i<n; i++){
        cin>>nums[i].ff; 
        nums[i].ss = i+1; 
    }
    for(int i =0; i<n; i++){
        nums[i].ff %=k; 
        if(nums[i].ff ==0) nums[i].ff = k; 
    }
    sort(all(nums), [&](pair<int, int>a ,pair<int, int> b){
        if(a.ff != b.ff) return a.ff>b.ff; 
        return a.ss<b.ss; 
    });
    for(int i =0;i<n; i++){
        cout<<nums[i].ss<<" "; 
    }
    cout<<endl; 
}

int main() {
    fastio;
    int T = 1; cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}