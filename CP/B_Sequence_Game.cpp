#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; 
        vector<int> b(n);
        for (auto &x : b) cin >> x;
        vector<int>a; 
        a.push_back(b[0]); 
        for(int i =1; i<b.size(); i++){
            if(b[i-1]>b[i]){
                a.push_back(b[i]); 
                a.push_back(b[i]); 
            }
            else 
                a.push_back(b[i]); 
        }
        cout<<a.size()<<endl; 
        for(int x : a)cout<<x<<" "; 
        cout<<"\n"; 
    }
    return 0;
}