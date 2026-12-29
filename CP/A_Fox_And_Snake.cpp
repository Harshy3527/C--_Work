#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    string one, two, three;
    for(int i =0; i<m; i++){
        one+="#"; 
    }
    for (int i = 0; i < m; i++) {
        if(i!=m-1)
        two+='.'; 
        else if(i==m-1)
            two+='#'; 
    }
    for (int i = 0; i < m; i++) {
        if(i==0)
        three+='#'; 
        else 
            three+='.'; 
    }
    int x1 =0, x2 =0; 
    for(int i =0; i<n; i++){
        if((i&1)==0)cout<<one<<endl; 
        else if(((i&1)==1)){
            if(x1==0){
                cout<<two<<endl; 
                x1 = 1; 
            }
            else {
                cout<<three<<endl; 
                x1 = 0; 
            }
        }
    
    }
    return 0;
}