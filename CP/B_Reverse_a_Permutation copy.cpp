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
        for (auto &x : nums)
            cin >> x;

        int l = 0, r = 0;
        for (; l < n; l++)
            if (nums[l] != n - l)
                break;

        for (; r < n; r++)
            if (nums[r] == n - l)
                break;

        if (l <= n - 1 && r <= n - 1) {
            reverse(nums.begin() + l, nums.begin() + r + 1);
        }

        for (int x : nums)
            cout << x << " ";
        cout << endl;
    }
    return 0;
}
