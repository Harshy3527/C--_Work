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
        int plus1=0, min1 =0; 
        plus1 = count(nums.begin(), nums.end(), 1); 
        min1 = count(nums.begin(), nums.end(), -1); 
        int ops = 0; 
        while (plus1 < min1 || min1 % 2 == 1) {
            ops++; 
            plus1++;
            min1--; 
        }
        cout<<ops<<endl; 
    }
    return 0;
}