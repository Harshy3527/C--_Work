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
        int flag =0, mini = INT_MAX; 
        for(int i =0; i<(int)nums.size()-1; i++){
            if(nums[i]>nums[i+1]){
                flag = 1; 
                break; 
            }
            mini = min(mini, abs(nums[i]-nums[i+1])); 
        }
        if(flag)cout<<"0"<<endl; 
        else cout<<mini/2+1<<endl; 
    }
    return 0;
}