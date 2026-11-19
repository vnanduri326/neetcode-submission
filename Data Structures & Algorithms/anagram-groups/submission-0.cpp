class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;
        for(int i =0; i < strs.size(); i++){
            string sortedStrings = strs[i];
            sort(sortedStrings.begin(), sortedStrings.end());
            res[sortedStrings].push_back(strs[i]);
        }
        vector<vector<string>> result;
        for(auto& pairs : res){
            result.push_back(pairs.second);
        }
        return result;
    }
    
};
