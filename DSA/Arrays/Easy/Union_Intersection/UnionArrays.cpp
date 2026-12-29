#include <bits/stdc++.h>
using namespace std; 

void unionSet(vector<int>&nums1,vector<int>&nums2, int n1, int n2){
    set<int> st; 
    for(int x:nums1) st.insert(x); 
    for(int x:nums2) st.insert(x); 
    for(auto it: st)cout<<it<<" "; 
}

void Union(vector<int>&nums1, vector<int>&nums2, int n1, int n2){
    int i=0, j=0;
    vector<int>unionArr;  
    while((i<n1)&&(j<n2)){
        if(nums1[i]==nums2[j]) 
            unionArr.push_back(nums1[i++]), j++; 
        else if(nums1[i]<nums2[j])
            unionArr.push_back(nums1[i++]); 
        else 
            unionArr.push_back(nums2[j++]); 
    }
    if(j>=n2){
        for(int x = i; x<n1; x++){
            if(x==n1-1) unionArr.push_back(nums1[x]); 
            else if(nums1[x]!=nums1[x+1])
            unionArr.push_back(nums1[x]);
        }
    }
    if(i>=n2){
        for(int x = j; x<n2; x++){
            if(x==n2-1) unionArr.push_back(nums2[x]); 
            if(nums2[x]!=nums2[x+1])
            unionArr.push_back(nums2[x]);
        }
    }
    for(int x : unionArr) cout<<x<<" "; 
    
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
    Union(arr1, arr2, n1, n2); 
    return 0; 
}