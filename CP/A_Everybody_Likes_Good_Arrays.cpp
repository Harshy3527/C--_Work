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
        vector<int> nums(n), ans;
        for (auto &x : nums)
            cin >> x;
        int merges = 0;
        for (int i = 0; i < n - 1; i++) {
            if (nums[i]%2 == nums[i + 1] % 2) 
               merges++; 
        }
        cout<<merges<<endl;
    }
    return 0;
}