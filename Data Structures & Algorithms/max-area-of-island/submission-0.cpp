class Solution {
    int directions[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        int area = 0;
        for(int i = 0; i < rows; i++){
            for(int j = 0; j < cols; j++){
                area = max(area, dfs(grid, i, j));
            }
        }
        return area;
    }
    int dfs(vector<vector<int>>& grid, int r, int c){
        if(r < 0 || c < 0 || c >= grid[0].size()|| r >= grid.size() || grid[r][c] == 0){
            return 0;
        }
        grid[r][c] = 0;
        int res = 1;
        for(int i = 0; i < 4; i++){
            res += dfs(grid, r + directions[i][0], c + directions[i][1]);
        }
        return res;
    }
};
