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

int sumDigits(ull n){
    int sum =0;
    while(n>0){
        sum+=n%10; 
        n/=10; 
    }
    return sum;
}

void solve() {
    ll num; 
    cin>>num; 
    int sumD = sumDigits(num);
    if(num<=9||sumD<=9){
        cout<<0<<endl; 
        return;
    }
    vi digits; 
    while(num>0){
        digits.pb(num%10); 
        num/=10;
    }
    reverse(all(digits)); 
    vi red; 
    FOR(i,0,digits.size()){
        if(i==0){
            red.pb(digits[i]-1); 
        }
        else {
            red.pb(digits[i]); 
        }
    }    
    int req = sumD-9, cnt=0;
    sort(all(red)); reverse(all(red)); 
    for(int x : red){
        if(x==0)continue; 
        if(req<=0)break; 
        req-= x; 
        cnt++; 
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