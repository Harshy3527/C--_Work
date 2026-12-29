#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; 
        vector<int> v(n-1);
        for (auto &x : v) cin >> x;
        int sum = accumulate(v.begin(), v.end(), 0); 
        cout<<-sum<<endl; 
    }
    return 0;
}