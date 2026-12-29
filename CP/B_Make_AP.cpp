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

int isAP(int a, int b, int c){
    if(a>0&&b>0&&c>0&&(2*b == (a+c))) return 1; 
    else return 0; 
}
void solve() {
    int a,b,c; cin>>a>>b>>c; 
    int na, nb,nc; 
    na = 2*b-c; 
    nb = (a+c)/2; 
    nc = 2*b-a; 
    if(na>0&&((na%a)==0)){
        if(isAP(na,b,c)){
            cout<<"YES"<<endl; 
            return; 
        }
        else {
            cout<<"NO"<<endl; 
            return; 
        }
    }
    else if(nb>0&&((nb%b)==0)){
        if(isAP(a, nb, c)){
            cout<<"YES"<<endl; 
            return; 
        }
        else {
            cout<<"NO"<<endl; 
            return; 
        }
    }
    else if(nc>0&&((nc%c)==0)){
        if(isAP(a,b,nc)){
            cout<<"YES"<<endl; 
            return ; 
        }
        else {
            cout<<"NO"<<endl; 
            return; 
        }
    }
    else cout<<"NO"<<endl;
}

int main() {
    fastio;
    int T = 1; cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}