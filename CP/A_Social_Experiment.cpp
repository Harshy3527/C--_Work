#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; 
        cin>>n; 
        if(n<4)cout<<n<<endl;  
        else cout<<(n%2)<<endl;  
    }
    return 0;
}