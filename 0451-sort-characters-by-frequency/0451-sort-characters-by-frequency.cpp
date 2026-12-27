class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> m;
        for(int i=0; i<s.length(); i++) m[s[i]]++;
        vector<vector<int>> vec;
        for(auto val : m) {
            vec.push_back({val.second, val.first});
        }
        sort(vec.begin(), vec.end(), greater<vector<int>>());
        string ans = "";
        for(auto val : vec) ans.append(val[0], (char)val[1]); 
        return ans;
    }
};