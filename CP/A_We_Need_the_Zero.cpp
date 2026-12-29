#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; 
        vector<int> v(n);
        for (auto &x : v) cin >> x;
        int XOR=0; 
        for(auto x: v)XOR^=x; 
        if((n%2)==1){
            cout<<XOR<<endl; 
            continue;
        }
        else{
            if(XOR==0)cout<<255<<endl;
            else cout<<-1<<endl; 
        }
    }
    return 0;
}