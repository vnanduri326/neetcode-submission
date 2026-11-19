class Solution {
    vector<pair<int,int>> directions = {{1,0},{-1,0},{0,1},{0,-1}};
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        
        int rows = heights.size();
        int cols = heights[0].size();
        vector<vector<bool>> atlantic(rows, vector<bool>(cols, false));
        vector<vector<bool>> pacific(rows, vector<bool>(cols, false));
        for(int r = 0; r < rows; r++){
            dfs(r, 0, pacific, heights);
            dfs(r, cols - 1, atlantic, heights);
        }
        for(int c = 0; c < cols;c++){
            dfs(0,c,pacific,heights);
            dfs(rows - 1, c, atlantic, heights);
        }
        
        vector<vector<int>> res;
        for(int r= 0; r < rows; r++){
            for(int c = 0; c < cols; c++){
                if(pacific[r][c] && atlantic[r][c]){
                    res.push_back({r,c});
                }
            }
        }
        return res;
    }
private:
    void dfs(int r, int c, vector<vector<bool>>& ocean, vector<vector<int>>& heights){
        ocean[r][c] = true;
        for(auto[dr, dc]: directions){
            int new_r = r + dr; int new_c = c + dc;
            if(new_r >= 0 && new_r < heights.size() && new_c >= 0 && new_c < heights[0].size() && !ocean[new_r][new_c] && heights[new_r][new_c] >= heights[r][c]){
                dfs(new_r, new_c, ocean, heights);
            }
        }
    }
};
