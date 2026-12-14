class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_map<string, int> m;
        vector<string> ans;
        for(int i=0; i<s.length(); i++) {
            if(i+9 < s.length()) {
                m[s.substr(i, 10)]++;
                if(m[s.substr(i, 10)] == 2) {
                    string sub = s.substr(i, 10);
                    ans.push_back(sub); 
                }
            }
        }
        return ans;
    }
};