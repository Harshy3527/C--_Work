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
    int a,b; cin>>a>>b;
    int xk,yk; cin>>xk>>yk; 
    int xq,yq; cin>>xq>>yq; 

    set<pair<int,int>> k, q; 
    k.insert({xk+a,yk+b}); 
    k.insert({xk-a,yk+b}); 
    k.insert({xk+a, yk-b}); 
    k.insert({xk-a, yk-b}); 
    k.insert({xk+b, yk+a}); 
    k.insert({xk+b, yk-a}); 
    k.insert({xk-b, yk+a}); 
    k.insert({xk-b, yk-a}); 

    q.insert({xq+a,yq+b}); 
    q.insert({xq-a,yq+b}); 
    q.insert({xq+a, yq-b}); 
    q.insert({xq-a, yq-b});
    q.insert({xq+b, yq+a}); 
    q.insert({xq+b, yq-a}); 
    q.insert({xq-b, yq+a}); 
    q.insert({xq-b, yq-a});   
    
    int cnt=0; 
    FORR(x,k){
        FORR(y,q){
            if(x==y)cnt++; 
        }
    }
    cout<<cnt<<endl;
}

int main() {
    fastio;
    int T = 1; cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}