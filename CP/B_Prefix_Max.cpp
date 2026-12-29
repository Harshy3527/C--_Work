#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n; vector<int> v(n);
        for (auto &x : v) cin >> x;

        int maxi = *max_element(v.begin(), v.end()); 
        cout<<maxi*n<<endl; 
    }
    return 0;
}