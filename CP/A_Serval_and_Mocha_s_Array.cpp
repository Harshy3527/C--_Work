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
        int flag = 0; 
        for(int i =0; i<n; i++){
            for(int j = 0; j<n; j++){
                if(__gcd(nums[i], nums[j])<=2){
                    flag = 1;
                    break; 
                }
            }
        }
        if(flag)cout<<"YES"<<endl; 
        else cout<<"NO"<<endl; 
    }
    return 0;
}