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
#define fastio ios::sync_with_stdio(false);cin.tie(nullptr)
#define ll long long
#define ull unsigned long long
#define ld long double
const int MOD=1e9+7;
using vi=vector<int>;
using vll=vector<ll>;
#define FOR(i,a,b) for(ll i=(a);i<(b);i++)
#define repp(i,a,b) for(int i=(a);i>=(b);i--)
#define FORR(x,v) for(auto &x:v)
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second

const int INF=200002;

void solve(){
    ll n,k,q;
    cin>>n>>k>>q;
    vll diff(INF+1,0);
    while(n--){
        ll l,r;
        cin>>l>>r;
        diff[l]++;
        diff[r+1]--;
    }
    vll pref(INF+1,0);
    FOR(i,1,INF){
        diff[i]+=diff[i-1];
        pref[i]=pref[i-1]+(diff[i]>=k?1:0);
    }
    while(q--){
        ll a,b;
        cin>>a>>b;
        cout<<pref[b]-pref[a-1]<<"\n";
    }
}

int main(){
    fastio;
    int T=1;
    while(T--){
        solve();
    }
    return 0;
}