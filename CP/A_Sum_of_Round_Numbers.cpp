#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n; cin >>n; 
        int digits = log10(n)+1; 
        string num = to_string(n); int zeroes = 0;  
        for(char c : num)(c=='0'?zeroes++:zeroes+0); 
        cout<<digits - zeroes<<endl; 
        double x = digits -1; 
       
        for (int i = 0; i <digits; i++){
            double mul = pow(10.0, x-i); 
            if(num[i]!='0'){
                cout<<(int)(num[i]-'0')*mul<<" ";  
            }
        }
        cout<<"\n"; 
    }
    return 0;
}