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

// vector<ll> primeFactors(ll n){
//     vll pFactors; 
//     for(ll i =2; i*i<=n; i++){
//         while(n%i==0){
//             pFactors.push_back(i); 
//             n/=i;
//         }
//     }
//     if(n>1)pFactors.push_back(n); 
//     return pFactors; 
// }
void solve() {
    ll n; cin>>n; 
    if(n==1){
        cout<<0<<endl;
        return;
    }
    else if(n==2){
        cout<<-1<<endl;
        return; 
    }
    else if(n==3){
        cout<<2<<endl;
        return;
    }
    else {
        // vll pFactors = primeFactors(n); 
        int cnt2 =0, cnt3 =0, flag =0;
        while(n%2==0){
            cnt2++; 
            n/=2;
        }
        while(n%3==0){
            cnt3++; 
            n/=3;
        }
        if(n!=1||cnt2>cnt3){
            cout<<-1<<endl;
            return;
        }
        cout<<cnt3+cnt3-cnt2<<endl; 
    }
}


int main() {
    fastio;
    int T = 1; cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}