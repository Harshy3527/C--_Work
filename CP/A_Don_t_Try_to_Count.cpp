#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string x, s;
        cin >> x >> s;
        int cnt = 0;
        int flag = 0;
        
        while ((int)x.size() <= (int)s.size()*100) {
            if (x.find(s) != string::npos) {
                flag = 1;
                break;
            }
            x = x + x;
            cnt++;
        }
        
        if (flag)
            cout << cnt << endl;
        else
            cout << "-1" << endl;
    }
    return 0;
}