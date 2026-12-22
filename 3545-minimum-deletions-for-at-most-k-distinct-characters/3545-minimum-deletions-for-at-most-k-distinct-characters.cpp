class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> m;
        for(int i=0; i<s.length(); i++) m[s[i]]++;
        vector<pair<char, int>> vec(m.begin(), m.end());
        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second > b.second; 
        });
        int ans = 0;
        for(auto val : vec) {
            if(k == 0) {
                ans += val.second;
            }
            else k--;
        }
        return ans;
    }
};