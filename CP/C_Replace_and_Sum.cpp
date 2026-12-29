#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll n, q; cin>>n>>q; 
        vector<ll> a(n);
        for (auto &x : a) cin >> x;
        vector<ll> b(n);
        for (auto &x : b) cin >> x;

        for(ll i = n-1; i>=0; i--){
            a[i] = max(a[i], b[i]); 
            if(i<n-1) a[i] = max(a[i], a[i+1]); 
        }

        vector<ll>prefSum=a;
        for(ll i = 1; i<n; i++)
            prefSum[i] += prefSum[i-1]; 
        while(q--){
            ll l, r; cin >> l >> r; 
            l--; r--; 
            cout<< prefSum[r] - (l ? prefSum[l-1] : 0) << " "; 
        }
        cout<<endl; 
    }
    return 0;
} 