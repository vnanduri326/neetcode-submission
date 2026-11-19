class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int cols = matrix[0].size();
        int top = 0;
        int bottom = rows - 1;
        while (top <= bottom){
            int r = top + (bottom - top) / 2;
            if(target > matrix[r][cols - 1]){
                top = r + 1;
            }
            else if(target < matrix[r][0]){
                bottom = r- 1;
            }else{break;}

        }
        if(top > bottom){
            return false;
        }
        int r = (top + bottom)/2;
        int left = 0;
        int temp = cols - 1;
        while(left <= temp){
            int mid = (left) + (temp - left) / 2;
            if(target > matrix[r][mid]){
                left = mid + 1;
            }else if(target < matrix[r][mid]){
                temp = mid - 1;
            }else{
                return true;
            }
        }
        return false;
    }
};
