class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> tracker;
        int left = 0; int res = 0;
        for(int i = 0; i < s.size(); i++){
            while(tracker.find(s[i]) != tracker.end()){
                tracker.erase(s[left]);
                left++;
            }
            tracker.insert(s[i]);
            res = max(res, i - left + 1);
        }
        return res;

    }
};
