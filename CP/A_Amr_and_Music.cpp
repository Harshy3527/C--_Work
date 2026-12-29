#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin >> n >> k;
    pair<int, int> nums[100000]; 
    vector<int>ans; 
    for(int i =0; i<n; i++){
        int x; cin>>x; 
        nums[i].first= x; 
        nums[i].second = i; 
    }
    sort(nums, nums+n);
    for(int i =0; i<n; i++){
        if(k<nums[i].first) break; 
        else {
            ans.push_back(nums[i].second+1); 
            k-=nums[i].first; 
        }
    }
    cout<<ans.size()<<endl; 
    for(int x : ans){
        if(ans.size()!=0)cout<<x<<" "; 
    }
    return 0;
}