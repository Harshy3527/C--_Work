#include <iostream>
#include <algorithm>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s; cin >> s;
        int hashh[26] = {0};
        for (char c : s) {
            hashh[c - 'a']++;
        }
        int ans = min({hashh['r' - 'a'], hashh['u' - 'a'], hashh['b' - 'a'], hashh['y' - 'a']});
        cout << ans << '\n';
    }
}
