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
#define fastio                                                                                                         \
    ios::sync_with_stdio(false);                                                                                       \
    cin.tie(nullptr)
#define ll long long
#define vi vector<int>
#define vll vector<ll>
#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define FORR(x, v) for (auto &x : v)
#define all(x) (x).begin(), (x).end()

int main() {
    fastio;
    int n, q; cin >> n >> q;
    vll nums(n);
    FORR(x, nums) cin >> x;
    vll freq(n+1, 0);
    while(q--){
        int l, r; 
        cin>>l>>r;
        freq[l-1]++; 
        freq[r]--; 
    }
    FOR(i, 1, n)freq[i]+=freq[i-1];
    vll FREQ;
    FOR(i,0,n) FREQ.push_back(freq[i]);
    sort(all(nums)); sort(all(FREQ));
    ll sum = 0;
    FOR(i,0,n)
        sum+=nums[i]*FREQ[i];
    cout<<sum<<endl;
    return 0;
}
