class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxIdx = -1, max2Idx = -1;
        long long mul = 100000;
        for(int i=0; i<nums.size(); i++) {
            if(nums[i] < 0) nums[i] = -nums[i];
            if(maxIdx == -1 || nums[maxIdx] < nums[i]) {
                max2Idx = maxIdx;
                maxIdx = i;
            }
            else if(max2Idx == -1 || nums[i] > nums[max2Idx]) max2Idx = i;
        }
        return 1LL*nums[maxIdx]*nums[max2Idx]*mul;
    }
};