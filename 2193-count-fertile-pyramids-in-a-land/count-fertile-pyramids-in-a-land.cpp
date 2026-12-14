class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        
        int ans = 0;
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> f(n, vector<int>(m));

        for (int k = 0; k < 2; k++)
            for (int i = (k ? 0 : n - 1); (k && i < n) || (!k && i >= 0); (k ? i++ : i--))
                for (int j = 0; j < m; j++)
                    if (grid[i][j] == 0)
                        f[i][j] = -1;
                    else if ((!k && (i == n - 1 || j == 0 || j == m - 1)) || (k && (i == 0 || j == 0 || j == m - 1)))
                        f[i][j] = 0;
                    else {
                        f[i][j] = 1 + (k ? min({f[i - 1][j - 1], f[i - 1][j], f[i - 1][j + 1]}) : min({f[i + 1][j - 1], f[i + 1][j], f[i + 1][j + 1]}));
                        ans += f[i][j];
                    }

        return ans;

    }
};