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
        map<int, int>mpp; 
        for(int x: nums) mpp[x]++; 
        if(mpp.size()>=3)cout<<"No"<<endl; 
        else{
            int freq_1 = mpp.begin()->second, freq_2 = mpp.rbegin()->second;
            if (freq_1 == freq_2) cout << "Yes" << endl; 
            else if (n % 2 == 1 && abs(freq_1 - freq_2) == 1)  cout << "Yes" << endl;
            else cout << "No" << endl;
        }
    }
    return 0;
}