class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int fresh = 0; int time = 0;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == 1){
                    fresh++;
                }
                if(grid[i][j] == 2){
                    q.push({i,j});
                }
            }
        }
        vector<pair<int,int>> directions = {{0,1},{0,-1},{1,0},{-1,0}};
        while(fresh > 0 && !q.empty()){
            int len = q.size();
            for(int i = 0; i < len; i++){
                auto current = q.front();
                q.pop();
                int row = current.first;
                int col = current.second;
                for(const auto& d : directions){
                    int r = row + d.first;
                    int c = col + d.second;
                    if(r >= 0 && r < grid.size() && c >= 0 && c < grid[0].size() && grid[r][c] == 1)                  {
                        grid[r][c] = 2;
                        q.push({r,c});
                        fresh--;
                    }
                }
            }
            time++;
        }
        return fresh == 0 ? time : -1;
    }
};
