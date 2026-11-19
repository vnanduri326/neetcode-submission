class Solution {
public:
    int characterReplacement(string s, int k) {
        
        unordered_map<char, int> count;
        int res = 0;
        int l = 0;
        int tracker = 0;
        for(int i = 0; i < s.size(); i++){
            count[s[i]]++;
            tracker = max(tracker, count[s[i]]);
            while((i-l+1) - tracker > k){
                count[s[l]]--;
                l++;

            }
            res = max(i - l+ 1, res);
        }
        return res;
        
    }
};
