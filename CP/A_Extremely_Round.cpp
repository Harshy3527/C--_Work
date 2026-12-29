#include <bits/stdc++.h>
using namespace std;
bool is_round(int x) {
    string s = to_string(x);
    int non_zero_count = 0;
    for (char c : s) {
        if (c != '0') {
            non_zero_count++;
        }
    }
    return non_zero_count == 1;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    vector<int> pre;
    for (int i = 1; i <= 1000000; ++i) 
        if (is_round(i)) pre.push_back(i);
    int t; cin>>t;
    while (t--) {
        int n; cin >> n;
        auto it = upper_bound(pre.begin(), pre.end(), n);
        cout << distance(pre.begin(), it) << "\n";
    }
    return 0;
}
