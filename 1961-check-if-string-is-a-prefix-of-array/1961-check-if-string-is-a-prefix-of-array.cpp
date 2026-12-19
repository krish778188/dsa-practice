class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx = 0;
        int n = s.length();
        for(int i=0; i<words.size(); i++) {
            if(idx == n) return true;
            for(int j=0; j<words[i].size(); j++) {
                if(s[idx] != words[i][j]) return false;
                else idx++;
            }
        }
        if(idx == n) return true;
        return false;
    }
};