#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> nums(n);
        for (auto &x : nums) cin >> x;
        int cnt = 0, maxi =0; 
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                cnt++;
                maxi = max(maxi, cnt); 
            }
            else {
                maxi = max(cnt, maxi); 
                cnt=0; 
            }
        }
        cout<<maxi<<endl; 
    }
    return 0; 
}