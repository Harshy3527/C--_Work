#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> nums(n);
        for (int i = 0; i < n; i++)
            cin >> nums[i];

        vector<int> sMax(n);
        sMax[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--)
            sMax[i] = max(nums[i], sMax[i + 1]);

        int l = -1;
        for (int i = 0; i < n; i++) {
            if (nums[i] < sMax[i]) {
                l = i;
                break;
            }
        }

        if (l == -1) {
            for (int x : nums)
                cout << x << " ";
            cout << '\n';
            continue;
        }

        int r = -1;
        for (int i = n - 1; i >= l; i--) {
            if (nums[i] == sMax[l]) {
                r = i;
                break;
            }
        }

        reverse(nums.begin() + l, nums.begin() + r + 1);
        for (int x : nums)
            cout << x << " ";
        cout <<endl;
    }
    return 0;
}
