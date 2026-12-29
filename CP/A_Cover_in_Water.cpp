#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; 
        string s; cin>>s; 
        int flag = 0, dots=0;
        for(char c : s){
             
            if(c=='.'){
                dots++; 
                if(dots>=3){
                    flag = 1; break; 
                }
            }
            else dots =0; 
        }
        if(flag)cout<<"2"<<endl; 
        else {
            int cnt =0; 
            for(char c : s) if(c=='.')cnt++; 
            cout<< cnt<<endl; 
        }
    }
    return 0;
}