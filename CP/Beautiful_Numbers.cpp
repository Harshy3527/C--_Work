#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        ans[i]=v[i]/2;
    }
    long long sum=0;
    for(int i=0;i<n;i++){
        sum+=ans[i];
    }
    for(int i=0;sum!=0;i++){
        if(v[i]<0 && (v[i]%2)!=0){
            ans[i]=ans[i]-1;
            sum--;
        }
    }
    for(int i=0;i<n;i++){
        cout<<ans[i]<<endl;
    }
}