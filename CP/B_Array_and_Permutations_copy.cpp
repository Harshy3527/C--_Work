#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; 
        vector<int> p(n);
        for (auto &x : p) cin >> x;
        vector<int> a(n);
        for (auto &x : a) cin >> x;
        int flag = 0; 
        for(int i = n-1; i>=0; i--){
            if(i==n-1){
                if(a[i]!=p[i]){
                    if(p[i-1]==a[i])
                        p[i] = a[i]; 
                    else {
                        flag = 1; 
                        break; 
                    }
                }
            }
            else if(i==0){
                if(a[i]!=p[i]){
                    if(p[i+1]==a[i])
                        p[i] = a[i]; 
                    else {
                        flag = 1; 
                        break; 
                    }
                }
            }
            else {
                if(a[i]!=p[i]){
                    if((a[i]==p[i-1])||(a[i]==p[i+1])){
                        p[i] = a[i]; 
                    }
                    else {
                        flag = 1;
                        break; 
                    }
                }
            }
        }
        if(flag)cout<<"NO"<<endl; 
        else cout<<"YES"<<endl; 
    }
    return 0;
}