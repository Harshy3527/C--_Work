#include <bits/stdc++.h>
using namespace std;

#define int long long

int basis[60];
int sz = 0;

void insertVector(int mask){

    for(int i = 59; i >= 0; i--){

        if(((mask >> i) & 1LL) == 0)
            continue;

        if(!basis[i]){
            basis[i] = mask;
            sz++;
            return;
        }

        mask ^= basis[i];
    }
}

signed main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for(int i = 0; i < n; i++){

        int x;
        cin >> x;

        insertVector(x);
    }

    cout << (1ULL << sz) << '\n';
}