class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        queue<pair<int,int>> q;
        for(int i = 0; i < row; i++){
            for(int j = 0; j < col; j++){
                if(grid[i][j] == 0){
                    q.push({i,j});
                }
            }
        }
        vector<vector<int>> directions = {{-1,0}, {1,0}, {0,-1}, {0,1}};
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            for(int i = 0; i < 4; i++){
                int rowShift = r + directions[i][0];
                int colShift = c + directions[i][1];
                if(rowShift < 0 || rowShift >= row || colShift < 0 || colShift >= col || grid[rowShift][colShift] != INT_MAX){
                    continue;
                }
                grid[rowShift][colShift] = grid[r][c] + 1;
                q.push({rowShift, colShift});

            }
        }
    }
};
