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
    int n, m; cin >> n >> m;
    char c; cin >> c;
    string desks[n];
    FOR(i,n)cin >> desks[i];
    set<char> dep; 
    FOR(i,n){
        FOR(j,m) {
            if(desks[i][j] == c) {
                if(j != 0   && desks[i][j-1] != c && desks[i][j-1] != '.') dep.insert(desks[i][j-1]);
                if(j != m-1 && desks[i][j+1] != c && desks[i][j+1] != '.') dep.insert(desks[i][j+1]);
                if(i != n-1 && desks[i+1][j] != c && desks[i+1][j] != '.') dep.insert(desks[i+1][j]);
                if(i != 0   && desks[i-1][j] != c && desks[i-1][j] != '.') dep.insert(desks[i-1][j]);
            }
        }
    }
    cout << dep.size() <<endl;
}

int main() {
    fastio;
    int T = 1; 
    while (T--) {
        solve();
    }
    return 0;
}