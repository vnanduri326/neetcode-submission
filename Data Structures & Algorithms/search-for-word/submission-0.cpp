class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        unordered_map<char, int> freq;
        for(char c:word){
            freq[c]++;
        }
        if(freq[word[0]] > freq[word.back()]){
            reverse(word.begin(), word.end());
        }
        for(int r = 0; r < m; r++){
            for(int c = 0; c < n; c++){
                if(dfs(board, word, r, c, 0)){
                    return true;
                }
            }
        }
        return false;

    }
    bool dfs(vector<vector<char>>& board, string& word, int r, int c, int k){
        int m = board.size();
        int n = board[0].size();
        if(k == word.length()){
            return true;
        }
        if(r < 0 || c < 0 || r >= m || c >= n || board[r][c] != word[k]){
            return false;
        }
        char temp = board[r][c];
        board[r][c] = '#';
        bool res = dfs(board, word, r+1, c, k+1) || dfs(board, word, r-1, c, k+1) || dfs(board, word, r, c+1, k+1) || dfs(board, word, r, c-1, k+1);
        board[r][c] = temp;
        return res;
    }
};
