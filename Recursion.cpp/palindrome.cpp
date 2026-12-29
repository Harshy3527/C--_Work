#include <bits/stdc++.h>
using namespace std;

bool isPalin(string s) {
    int n = s.size();
    if (n <= 1) return true;
    else if (n == 2) return s[0] == s[1];
    else if (s[0] != s[n - 1]) return false;
    return isPalin(s.substr(1, n - 2));
}

void maxEl(vector<int> arr, int index, int maxi) {
    if (index == 0) {
        cout << max(maxi, arr[index]);
        return;
    }
    maxi = max(maxi, arr[index]);
    maxEl(arr, index - 1, maxi);
}

void decToBin(int num, int k, int bin[]) {
    if (num == 0) return;
    bin[k] = num % 2;
    decToBin(num / 2, k + 1, bin);
}

void fib(int n) {
}
signed main() {
    vector<int> arr = {2, 9, 3, 4, 10, 7};
    int num = 50;
    // maxEl(arr, arr.size() - 1, INT_MIN);
    int bin[32] = {0};
    decToBin(num, 0, bin);
    int flag = 0;
    for (int i = 31; i >= 0; i--) {
        if (flag == 0 && bin[i] == 0) continue;
        if (bin[i] == 1) flag = 1;
        cout << bin[i] << " ";
    }
    puts("\n");
    return 0;
}