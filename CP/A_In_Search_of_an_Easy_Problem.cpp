#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    int n;
    cin >> n;
    vector<int> nums(n);
    for (auto &x : nums) cin >> x;
    int max = *max_element(nums.begin(), nums.end()); 
    if(max==1)cout<<"HARD"; 
    else cout<<"EASY"; 
    return 0;
}