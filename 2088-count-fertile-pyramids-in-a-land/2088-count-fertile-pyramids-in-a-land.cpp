class Solution {
    int count(vector<vector<int>>& g) {
        int m = g.size(), n = g[0].size();
        vector<int> nxt(n, 0), cur(n, 0);
        int total = 0;

        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (!g[i][j]) cur[j] = 0;
                else if (i == m - 1 || j == 0 || j == n - 1) cur[j] = 1;
                else cur[j] = 1 + min({nxt[j - 1], nxt[j], nxt[j + 1]});

                total += max(0, cur[j] - 1);
            }
            swap(nxt, cur);
        }

        return total;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        int ans = count(grid);
        reverse(grid.begin(), grid.end());
        return ans + count(grid);
    }
};