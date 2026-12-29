#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, k; 
        cin>>n>>k; 
        vector<ll> nums(n);
        for (auto &x : nums) cin >> x;
        if(find(nums.begin(), nums.end(), k)!=nums.end())cout<<"YES"<<endl; 
        else cout<<"NO"<<endl; 
    }
    return 0;
}