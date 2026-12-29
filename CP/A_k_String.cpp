#include<bits/stdc++.h>
using namespace std;

int main() {
    int k;
    string s;
    cin >> k >> s;
    vector<int> cnt(26, 0);
    for (char c : s) cnt[c - 'a']++;
    string base = "";
    for (int i = 0; i < 26; i++) {
        if (cnt[i] % k != 0) {
            cout << -1 << endl;
            return 0;
        }
        base.append(cnt[i] / k, (char)('a' + i));
    }
    string res = "";
    for (int i = 0; i < k; i++) res += base;
    cout << res << endl;
    return 0;
}