#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int a,b,c,d; cin>>a>>b>>c>>d; 
        int cnt =0; 
        if(d<b){
            cout<<-1<<endl; 
            continue; 
        }
        a+=(d-b); 
        cnt+=d-b; 
        if(a<c){
            cout<<-1<<endl; 
            continue; 
        }
        cnt+=abs((c-a)); 
        cout<<cnt<<endl; 
    }
    return 0;
}