#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,s,x; cin>>n>>s>>x; 
        vector<int>nums(n,0); 
        for(int&x: nums)cin>>x; 
        int sum = accumulate(nums.begin(), nums.end(), 0); 
        int c =0, flag = 0; 
        while((sum+c*x)<=s){
            if((sum+c*x)==s){
                cout<<"YES"<<endl;
                flag = 1; 
            } 
            c++; 
        }
        if(!flag)cout<<"NO"<<endl; 
    }
    return 0;
}