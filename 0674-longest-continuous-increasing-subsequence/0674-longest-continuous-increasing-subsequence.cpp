class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
    int idx = 0, ans = 0;

    for(int i = 1; i < nums.size(); i++) {
        if(nums[i] <= nums[i-1]) {
            ans = max(ans, i - idx);
            idx = i;
        }
    }

    ans = max(ans, (int)nums.size() - idx);
    return ans;
}
};