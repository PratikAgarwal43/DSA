# 01 Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an `m x n` binary matrix `mat`, return  *the distance of the nearest* `0` *for each cell*.

The distance between two cells sharing a common edge is `1`.

 

Original
C++
 **Example 1:** 

```
Input: mat = [[0,0,0],[0,1,0],[0,0,0]]
Output: [[0,0,0],[0,1,0],[0,0,0]]

```

 **Example 2:** 

```
Input: mat = [[0,0,0],[0,1,0],[1,1,1]]
Output: [[0,0,0],[0,1,0],[1,2,1]]

```

 

 **Constraints:** 

- m == mat.length
- n == mat[i].length
- 1 <= m, n <= 104
- 1 <= m * n <= 104
- mat[i][j] is either 0 or 1.
- There is at least one 0 in mat.

 

 **Note:**  This question is the same as 1765: https://leetcode.com/problems/map-of-highest-peak/

## Solution

**Language:** C++  
**Runtime:** 119 ms (beats 5.51%)  
**Memory:** 60.4 MB (beats 5.01%)  
**Submitted:** 2026-12-05T06:21:15.752Z  

```cpp
class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> newMat(m, vector<int>(n));
        queue<vector<int>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (mat[i][j] == 0) {
                    newMat[i][j] = 0;
                    q.push({i, j});
                } else
                    newMat[i][j] = -1;
            }
        }
        vector<vector<int>> dir = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};
        while (!q.empty()) {
            auto cur = q.front();
            int r = cur[0];
            int c = cur[1];
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nr = r + dir[i][0];
                int nc = c + dir[i][1];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                    newMat[nr][nc] == -1) {
                    q.push({nr, nc});
                    newMat[nr][nc] = newMat[r][c] + 1;
                }
            }
        }
        return newMat;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/01-matrix/)