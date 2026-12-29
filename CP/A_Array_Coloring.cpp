#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; 
        vector<ll> nums(n);
        for (auto &x : nums) cin >> x;
        int cnt =0; 
        for(int x : nums){
            if((x&1)==1)cnt++;
        }
        cout<<(((cnt&1)==0)?"YES":"NO")<<endl; 
    }
    return 0;
}