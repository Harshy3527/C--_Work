#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, d;
    cin >> n >> d;
    vector<double> a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    double lo = 0, hi = 100;
    int ansL = 1, ansR = d;
    for (int it = 0; it < 50; it++) {
        double mid = (lo + hi) / 2.0;
        vector<double> pref(n + 1, 0);
        for (int i = 1; i <= n; i++)
            pref[i] = pref[i - 1] + (a[i] - mid);
        double minPref = 0;
        int minPos = 0;
        bool found = false;
        int L = 1, R = d;
        for (int i = d; i <= n; i++) {
            if (pref[i - d] < minPref) {
                minPref = pref[i - d];
                minPos = i - d;
            }
            if (pref[i] - minPref >= 0) {
                found = true;
                L = minPos + 1;
                R = i;
                break;
            }
        }
        if (found) {
            lo = mid;
            ansL = L;
            ansR = R;
        } else {
            hi = mid;
        }
    }
    cout << ansL << " " << ansR << "\n";
}