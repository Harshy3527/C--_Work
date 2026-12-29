#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int x1, x2, x3; 
    cin>>x1>>x2>>x3; 
    vector<int>nums(3); 
    nums[0]=x1, nums[1]= x2, nums[2]= x3; 
    sort(nums.begin(), nums.end()); 
    cout<<(nums[2]-nums[0]);
    return 0;
}