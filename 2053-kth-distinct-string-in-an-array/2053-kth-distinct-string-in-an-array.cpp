class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;
        for(int i=0; i<arr.size(); i++) {
            m[arr[i]]++;
        }
        for(auto val : arr) {
            if(m[val] == 1) {
                k--;
                if(!k) return val;
            }
        }
        return "";
    }
};