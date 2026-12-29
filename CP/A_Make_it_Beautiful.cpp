#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; 
        vector<int> nums(n);
        for (auto &x : nums) cin >> x;
        sort(nums.begin(), nums.end()); 
        if(nums[0] == nums[n-1]){
            cout<<"NO"<<endl; 
            continue;
        }
        cout<<"YES"<<endl; 
        cout<<nums[n-1]<<" "; 
        for(int i =0; i<n-1; i++)cout<<nums[i]<<" "; 
        cout<<"\n";
    }
    return 0;
}