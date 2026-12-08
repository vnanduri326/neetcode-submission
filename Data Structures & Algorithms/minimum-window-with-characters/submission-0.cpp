class Solution {
public:
    string minWindow(string s, string t) {
        int left = 0;
        if(t.length() > s.length() || t.empty()){
            return "";
        }
        unordered_map<char, int> counter;
        unordered_map<char, int> window;
        for(char c : t){
            counter[c]++;
        }
        int have = 0;
        int need = counter.size();
        pair<int, int> tracker = {-1,-1};
        int resLen = INT_MAX;
        int len = 0;
        for(int r = 0; r < s.length(); r++){
            char c = s[r];
            window[c]++;
            if(counter.count(c) && window[c] == counter[c]){
                have++;
            }
            while(have == need){
                len = r - left + 1;
                if(len < resLen){
                    resLen = len;
                    tracker = {left, r};
                }
                char leftchar = s[left];
                window[leftchar]--;
                if(counter.count(leftchar) && window[leftchar] < counter[leftchar]){
                    have--;
                }
                left++;
            }

        }
        return resLen == INT_MAX ? "": s.substr(tracker.first, resLen);

    }
};
