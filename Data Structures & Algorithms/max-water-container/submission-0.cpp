class Solution {
public:
    int maxArea(vector<int>& heights) {
        int slow = 0;
        int fast = heights.size() - 1;
        int res = 0;
        while(slow < fast){
            int area = min(heights[slow], heights[fast]) * (fast - slow);
            res = max(res, area);
            if(heights[slow] <= heights[fast]){
                slow++;
            }
            else{
                fast--;
            }
        }
        return res;
    }
};
