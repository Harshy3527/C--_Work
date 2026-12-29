#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n,k; cin>>n>>k; 
        int q = n/k; 
        cout<<n-q<<endl;
    }
    return 0;
}