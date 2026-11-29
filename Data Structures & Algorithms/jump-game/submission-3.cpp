class Solution {
public:
    bool canJump(vector<int>& nums) {
        int goal = nums.size() -1;
        int tracker = 0;
        for(int i = nums.size() - 1; i >= 0; i--){
            if(nums[i] + i >= goal){
                goal = i;
            }
        }
        return goal == 0;
    }
};
