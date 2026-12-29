#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; 
    cin>>n; 
    vector<ll> v(n);
    for (auto &x : v) cin >> x;
    int mini = INT_MAX; 
    for(int x : v){
        mini= min(mini, abs(x)); 
    }
    cout<<mini;
    return 0;
}