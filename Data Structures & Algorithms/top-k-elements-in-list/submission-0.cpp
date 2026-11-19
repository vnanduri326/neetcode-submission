class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counter;
        for(int n : nums){
            counter[n]++;
        }
        vector<pair<int,int>> arr;
        vector<int> res;
        for(const auto& p : counter){
            arr.push_back({p.second, p.first});
        }
        sort(arr.rbegin(), arr.rend());
        for(int i = 0; i < k; i++){
            res.push_back(arr[i].second);
        }
        return res;
    }
};
