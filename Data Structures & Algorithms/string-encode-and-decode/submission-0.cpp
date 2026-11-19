class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        if(strs.empty()){
            return "";
        }
        for(const string& s : strs){
            res.append(to_string(s.size()));
            res.append("#");
            res.append(s);
        }
        return res;

    }

    vector<string> decode(string s) {
        if(s.empty()){
            return {};
        }
        vector<string> res;
        int counter = 0;
        while(counter < s.size()){
            int temp = counter;
            while(s[temp] != '#'){
                temp++;
            }
            int length = stoi(s.substr(counter, temp - counter));
            counter = temp + 1;
            temp = counter + length;
            res.push_back(s.substr(counter, length));
            counter = temp;
        }
        return res;


    }
};
