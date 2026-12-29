#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
#include <algorithm>

using namespace std;

// Function to generate the deterministic path of a number along with the step count
unordered_map<int, int> get_path(int x) {
    unordered_map<int, int> visited;
    int steps = 0;
    visited[x] = steps;
    
    while (true) {
        if (x % 2 == 1) {
            x += 1;
        } else {
            x /= 2;
        }
        steps++;
        
        // If we detect a cycle (which happens between 1 and 2), we terminate
        if (visited.count(x)) {
            break;
        }
        visited[x] = steps;
    }
    return visited;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // Maps to track global target candidates and the total cost to reach them
    unordered_map<int, long long> total_ops;
    unordered_map<int, int> frequency_reach;

    for (int i = 0; i < n; i++) {
        unordered_map<int, int> path = get_path(a[i]);
        for (auto const& [num, steps] : path) {
            frequency_reach[num]++;
            total_ops[num] += steps;
        }
    }

    long long min_total_ops = -1;

    // A valid target must be reachable by ALL n numbers in the sequence
    for (auto const& [num, freq] : frequency_reach) {
        if (freq == n) {
            if (min_total_ops == -1 || total_ops[num] < min_total_ops) {
                min_total_ops = total_ops[num];
            }
        }
    }

    cout << min_total_ops << "\n";
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
