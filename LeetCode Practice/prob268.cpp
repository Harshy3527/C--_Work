#include <bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int missingNumber(vector<int> &nums) {
        vector<int> hash(nums.size() + 1, 0);
        for (int x : nums) {
            hash[x]++;
        }
        for (int i = 0; i <= nums.size(); i++)
            if (hash[i] == 0)
                return i;
    }

  public:
    int missingNumber2(vector<int> &nums) {
        sort(nums.begin(), nums.end());
        int n;
        for (int i = 0; i < nums.size(); i++) {
            if (i ^ nums[i] != 0)
                n = nums[i];
        }
        return n;
    }

  public:
    int missingNumber3(vector<int> &nums) {
        int ans = nums.size();
        for (int i = 0; i < nums.size(); i++)
            ans ^= i ^ nums[i];
        return ans;
    }

  public:
    int missingNumber4(vector<int> &nums) {
        int ans = nums.size();
        for (int i = 0; i < nums.size(); i++) {
            ans += i - nums[i];
        }
        return ans;
    }
};
