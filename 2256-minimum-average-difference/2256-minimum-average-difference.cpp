class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size(), sumNums = 0, currSum = 0;
        long long ans = -1, minDiff = INT_MAX;
        for(int num : nums) sumNums += num;
        for(int i=0; i<n; i++) {
            currSum += nums[i];
            sumNums -= nums[i];
            int diff;
            if(n-i-1 > 0) diff = abs((currSum/(i+1)) - (sumNums/(n-i-1)));
            else diff = currSum/(i+1);
            if(diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};