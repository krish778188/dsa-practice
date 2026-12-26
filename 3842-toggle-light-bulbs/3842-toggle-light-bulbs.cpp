class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int, int> m;
        for(int i=0; i<bulbs.size(); i++) {
            m[bulbs[i]] ^= 1;
        }
        for(auto val : m) {
            if(val.second == 1) ans.push_back(val.first);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};