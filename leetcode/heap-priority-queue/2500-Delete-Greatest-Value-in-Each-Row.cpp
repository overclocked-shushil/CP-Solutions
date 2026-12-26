class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            sort(grid[i].begin(), grid[i].end());
        }
        for (int i = 0; i < m; i++) {
            int maxi = 0;
            for (int j = 0; j < n; j++) {      
                maxi = max(maxi, grid[j][i]);  
            }
            ans += maxi;
        }
        return ans;
    }
};
