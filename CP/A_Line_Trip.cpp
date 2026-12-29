#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, k; 
        cin>>n>>k; 
        vector<int> stations;
        stations.push_back(0); 
        for(int i =0; i<n; i++){
            int x; cin>>x; 
            stations.push_back(x); 
        }
        int maxi=0, len = stations.size(); 
        for(int i =0; i<len-1; i++){
            maxi = max((stations[i+1]-stations[i]),maxi); 
        }
        maxi = max(2*(k-stations[len-1]), maxi); 
        cout<<maxi<<endl;
    }
    return 0;
}