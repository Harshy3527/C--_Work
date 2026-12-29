#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    int soda = (k*l)/(nl), lime = (c*d), salt = p/(np);
    cout<<min({soda,lime,salt})/n;
    
    return 0;
}