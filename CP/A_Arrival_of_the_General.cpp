#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> nums(n);
    for (auto &x : nums)
        cin >> x;
    int max = INT_MIN, min = INT_MAX, maxI = 0, minI = 0;

    for (int i = 0; i < n; i++) {
        if (nums[i] > max) {
            max = nums[i];
            maxI = i;
        }
        if (nums[i] <= min) {
            min = nums[i];
            minI = i;
        }
    }
    int ans = maxI + (n - 1 - minI);
    if (maxI > minI) {
        ans--;
    }
    cout<<ans<<endl; 
    return 0;
}