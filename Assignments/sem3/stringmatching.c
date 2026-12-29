#include <stdio.h>
#include <string.h>

// a. Brute Force
void bruteForce(char txt[], char pat[]) {
    int n = strlen(txt), m = strlen(pat);
    printf("Brute Force: ");
    for (int i = 0; i <= n - m; i++) {
        int j;
        for (j = 0; j < m; j++) {
            if (txt[i + j] != pat[j]) break;
        }
        if (j == m) printf("%d ", i);
    }
    printf("\n");
}

// b. Boyer-Moore (Bad Character Heuristic)
void boyerMoore(char txt[], char pat[]) {
    int n = strlen(txt), m = strlen(pat);
    int bad[256];
    for (int i = 0; i < 256; i++) bad[i] = -1;
    for (int i = 0; i < m; i++) bad[(int)pat[i]] = i; 

    printf("Boyer-Moore: ");
    int s = 0;
    while (s <= n - m) {
        int j = m - 1;
        while (j >= 0 && pat[j] == txt[s + j]) j--;

        if (j < 0) {
            printf("%d ", s);
            s += (s + m < n) ? m - bad[(int)txt[s + m]] : 1;
        } else {
            int shift = j - bad[(int)txt[s + j]];
            s += (shift > 1) ? shift : 1;
        }
    }
    printf("\n");
}

// c. KMP Algorithm
void kmp(char txt[], char pat[]) {
    int n = strlen(txt), m = strlen(pat);
    int lps[m];
    lps[0] = 0;

    // Step 1: Build LPS (Longest Prefix which is also Suffix)
    for (int i = 1, len = 0; i < m; i++) {
        while (len > 0 && pat[i] != pat[len])
            len = lps[len - 1];
        if (pat[i] == pat[len])
            len++;
        lps[i] = len;
    }

    // Step 2: Search txt using the exact same fallback loop
    printf("KMP: ");
    for (int i = 0, j = 0; i < n; i++) {
        while (j > 0 && txt[i] != pat[j])
            j = lps[j - 1];
        if (txt[i] == pat[j])
            j++;
        if (j == m) { 
            printf("%d ", i - m + 1);
            j = lps[j - 1]; // continue for overlapping matches
        }
    }
    printf("\n");
}

// d. Rabin-Karp Algorithm
void rabinKarp(char txt[], char pat[]) {
    int n = strlen(txt);
    int m = strlen(pat);
    if (m == 0 || m > n) return;
    int base  = 256; // total ASCII characters
    int mod   = 101; // prime number to keep hashes small
    int power = 1;   // stores (base^(m - 1)) % mod — weight of leftmost char
    int patHash = 0; // hash of the pattern
    int winHash = 0; // hash of the current window in text
    // Step 1: Compute power = (base^(m - 1)) % mod
    for (int i = 0; i < m - 1; i++) {
        power = (power * base) % mod;
    }
    // Step 2: Compute initial hashes for pattern and first window
    for (int i = 0; i < m; i++) {
        patHash = (patHash * base + pat[i]) % mod;
        winHash = (winHash * base + txt[i]) % mod;
    }
    // Step 3: Slide the window one character at a time
    for (int i = 0; i <= n - m; i++) {
        // Compare hashes first; only check characters when hashes match
        if (patHash == winHash && strncmp(txt + i, pat, m) == 0) {
            printf("Match found at index %d\n", i);
        }
        // Roll the hash to the next window (if there is a next window)
        if (i < n - m) {
            int outChar = txt[i];     // char leaving on the left
            int inChar  = txt[i + m]; // char entering on the right
            winHash = winHash - outChar * power; // 1. Drop leftmost char
            winHash = winHash * base + inChar;   // 2. Shift left & add new char
            winHash = winHash % mod;             // 3. Keep within [0, mod - 1]
            if (winHash < 0) winHash += mod;     // 4. Fix negative modulo in C
        }
    }
}

int main() {
    char txt[] = "ABABABC";
    char pat[] = "ABA";

    rabinKarp(txt, pat);
    return 0;
}
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             
int main() {
    char txt[100], pat[50];
    printf("Enter text: ");
    scanf("%s", txt);
    printf("Enter pattern: ");
    scanf("%s", pat);

    bruteForce(txt, pat);
    boyerMoore(txt, pat);
    kmp(txt, pat);
    rabinKarp(txt, pat);

    return 0;
}