#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void bruteIntersection(vector<int>&a, vector<int>&b, int n1, int n2){
    vector<int>ans, vis(n2, 0); 
    for(int i =0; i<n1; i++){
        for(int j = 0; j<n2; j++){
            if((a[i]==b[j])&&(vis[j]==0)){
                ans.push_back(a[i]); 
                vis[j]=1; 
                break; 
            }
            if(a[i]<b[j])break; 
        }
    }
    for(int x : ans) cout<<x<<" "; 
}

void twoPointers(vector<int>&a, vector<int>&b, int n1, int n2){
    vector<int>ans; 
    int i=0, j=0; 
    while((i<n1)&&(j<n2)){
        if(a[i]<b[j]){
            i++; 
        }
        else if(a[i]>b[j]){
            j++; 
        }
        else if(a[i]==b[j]) {
            ans.push_back(a[i]); 
            i++; 
            j++;  
        }
    }
    for(int x : ans) cout<<x<<" "; 
}
int main() {
    int n1,n2, i = 0;
    cout << "How many numbers n1 and n2?" << endl;
    cin >> n1>>n2;
    vector<int> arr1(n1), arr2(n2); 
    cout << "Enter the numbers\n";
    while (i != n1) cin >> arr1[i++];
    i = 0; 
    while (i != n2) cin >> arr2[i++];
    sort(arr1.begin(), arr1.end());
    sort(arr2.begin(), arr2.end());
    twoPointers(arr1, arr2, n1, n2); 
    return 0; 
}