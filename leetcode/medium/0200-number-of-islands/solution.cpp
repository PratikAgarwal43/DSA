#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty()) return 0;

        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        int islands = 0;

        const int dr[4] = {-1, 1, 0, 0};
        const int dc[4] = {0, 0, -1, 1};

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == '1') {
                    ++islands;
                    grid[r][c] = '0';

                    queue<pair<int, int>> q;
                    q.push({r, c});

                    while (!q.empty()) {
                        auto [cr, cc] = q.front();
                        q.pop();

                        for (int k = 0; k < 4; ++k) {
                            int nr = cr + dr[k];
                            int nc = cc + dc[k];

                            if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == '1') {
                                grid[nr][nc] = '0'; // Mark immediately when pushing
                                q.push({nr, nc});
                            }
                        }
                    }
                }
            }
        }

        return islands;
    }
};