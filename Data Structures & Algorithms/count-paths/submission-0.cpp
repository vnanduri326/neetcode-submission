class Solution {
public:
    vector<vector<int>> path;
    int uniquePaths(int m, int n) {
        path.resize(m, vector<int>( n, -1));
        return dfs(0,0,m,n);
    }
    int dfs(int i, int j, int m, int n){
        if(i == (m-1) && j == (n-1)){
            return 1;
        }
        if(i >= m || j >= n){
            return 0;
        }
        if(path[i][j] != -1){
            return path[i][j];
        }
        return path[i][j] = dfs(i, j+1, m, n) + dfs(i+1, j, m, n);
    }
    
    
};
