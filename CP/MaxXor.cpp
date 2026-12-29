#include <bits/stdc++.h>
using namespace std; 
class Solution {
    public:
        int findMaximumXOR(vector<int>& nums) {
             int mask =0, maxXor=0, greedycandidate =0; 
             for(int i =31; i>=0; i--){
                mask|= (1<<i); 
                set<int> st; 
                for(int x : nums) st.insert(x&mask); 
                greedycandidate = maxXor|(1<<i); 
                for(int z : st){
                    if(st.find(z^greedycandidate)!=st.end()){
                        maxXor = greedycandidate; 
                        break; 
                    }
                }
             }
             return maxXor; 
        }
    };