# SMSTR

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Smallest String

You are given a string $S$ of length $N$, consisting of lowercase English letters.

You must delete **exactly one character** from $S$ without changing the relative order of the remaining characters.

Find the **lexicographically smallest string** that can be obtained after performing this operation.

A string $A$ is lexicographically smaller than a string $B$ of the same length if, at the first position where they differ, the character in $A$ appears earlier in the English alphabet than the corresponding character in $B$.

For example, `abc` is lexicographically smaller than both `abd` and `bac`.

### Input Format
- The first line contains an integer $T$, the number of test cases.
- Each test case consists of two lines:
- The first line contains an integer $N$, the length of the string.
- The second line contains the string $S$.
### Output Format

For each test case, print the lexicographically smallest string obtainable by deleting exactly one character from $S$, on a separate line.

### Constraints
- $1 \le T \le 10^5$
- $2 \le N \le 3 \times 10^5$
- $|S| = N$
- $S$ consists only of lowercase English letters (`a` to `z`).
- The sum of $N$ over all test cases does not exceed $3 \times 10^5$.
### Sample 1:
Input
Output
```
4
4
acbd
5
abcde
4
aaaa
5
zebra
```
```
abd
abcd
aaa
ebra
```
### Explanation:
- **Test case 1:** Deleting one character from `acbd` can produce `cbd`, `abd`, `acd`, or `acb`. Among these, `abd` is lexicographically the smallest.
- **Test case 2:** Deleting the last character `e` produces `abcd`, which is the lexicographically smallest possible string.
- **Test case 3:** Deleting any character from `aaaa` produces `aaa`.
- **Test case 4:** Deleting the first character `z` produces `ebra`, which is the lexicographically smallest possible string.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T14:21:54.725Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int remove_idx = n - 1;
        for (int i = 0; i + 1 < n; i++) {
            if (s[i] > s[i + 1]) {
                remove_idx = i;
                break;
            }
        }

        s.erase(remove_idx, 1);
        cout << s << '\n';
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SMSTR)