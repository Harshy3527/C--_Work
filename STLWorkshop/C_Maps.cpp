#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    set<string> sets;
    while (t--) {
        string s; 
        cin>>s;
        if(sets.count(s))cout<<"YES"<<endl; 
        else cout<<"NO"<<endl; 
        sets.insert(s);
    }
    return 0;
}