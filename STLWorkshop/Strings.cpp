#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin>>n; 
    string s; cin>>s; 
    vector<int>hashh(26); 
    for(char &x :s){
        if(x>='a'&&x<='z') x= (int)x-32; 
        hashh[(int)x-65]++; 
    }
   
    for(int x : hashh){
        if(x==0){
            cout<<"NO"; 
            return 0; 
        }
    } 
    cout<<"YES"; 
    return 0;
}