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
        int twos = count(nums.begin(), nums.end(), 2); 
        if(twos%2!=0){
            cout<<-1<<endl; 
            continue; 
        }
        int cnt=0,i; 
        for(i =0; i<n; i++){
            if(nums[i]==2)cnt++; 
            if(cnt==twos/2)break;
        }
        
        cout<<i+1<<endl; 
    }
    return 0;
}