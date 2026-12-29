#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll n, k; cin>>n>>k; ll y; int flag =0; 
        if((n%2)%k==0)cout<<"YES"<<endl; 
        else if((n-k)%2==0)cout<<"YES"<<endl; 
        else cout<<"NO"<<endl;      
    }
    return 0;
}