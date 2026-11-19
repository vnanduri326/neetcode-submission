class Solution {
    int direction[4][2] = {{1,0}, {-1, 0}, {0,-1}, {0,1}};
public:
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int col = grid[0].size();
        int res = 0;
        for(int i = 0; i < rows; i++){
            for(int j = 0; j < col; j++){
                if(grid[i][j] == '1'){
                    dfs(grid, i, j);
                    res++;
                }
            }
        }
        return res;
    }
    void dfs(vector<vector<char>>& grid, int row, int col){
        if(row < 0 || col < 0 || row >=grid.size() || col >= grid[0].size() || grid[row][col] == '0'){
            return;
        }
        grid[row][col] = '0';
        for(int i = 0; i < 4; i++){
            dfs(grid, row + direction[i][0], col + direction[i][1]);
        }
    }    
};
