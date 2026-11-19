class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
        unordered_map<char, int> Scounter;
        unordered_map<char, int> Tcounter;
        for(int i = 0; i < s.length(); i++){
            Scounter[s[i]]++;
            Tcounter[t[i]]++;

        }
        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());
        if(Scounter == Tcounter){return true;}
        return false;
    }
};
