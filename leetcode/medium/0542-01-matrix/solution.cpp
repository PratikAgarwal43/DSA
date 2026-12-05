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