class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // int sum = 0;
        // std::sort(nums.rbegin(), nums.rend());
        // for(int i = 0;i < nums.size(); i++){
        //     if(nums.size() == 1){return nums[0];}
        //     if((nums[i] + nums[i+1]) < sum){
        //         break;
        //     }
        //     sum += nums[i];
        // }
        // return sum;
        int maxSum = nums[0];
        int current = 0;
        for(int i = 0; i < nums.size(); i++){
            current = max(nums[i], nums[i] + current);
            maxSum = max(maxSum, current);
        }
        return maxSum;
    }
};
