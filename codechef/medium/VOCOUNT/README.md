# VOCOUNT

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count Vowels

You are given a string $S$ of length $N$, consisting of lowercase English letters.

Find the  **number of vowels**  in $S$.

The vowels are `a`, `e`, `i`, `o`, and `u`. Each occurrence of a vowel is counted separately.

### Input Format
- The first line contains an integer $N$, the length of the string.
- The second line contains the string $S$.
### Output Format

Print a single integer representing the number of vowels in $S$.

### Constraints
- $1 \le N \le 100$
- $S$ consists only of lowercase English letters.
### Sample 1:
Input
Output

```
8
codechef
```

```
3
```

### Explanation:

The string `codechef` has the vowels  **`o`**,  **`e`**  and  **`e`**, so the answer is  **$3$**.

### Sample 2:
Input
Output

```
6
rhythm
```

```
0
```

### Explanation:

The string has no vowels, so the answer is  **$0$**.

### Sample 3:
Input
Output

```
5
aeiou
```

```
5
```

### Explanation:

Every letter is a vowel, so the answer is  **$5$**.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T13:39:22.732Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	
    int n;
    cin >> n;
    string s;
    cin >> s;
    int count=0;
    for(auto i : s){
        if (i=='a' || i=='e' || i=='i' || i=='o' || i=='u') {
            count++;
        }
    }
    cout << count;
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/VOCOUNT)