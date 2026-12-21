class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        long long ans = 0;
        for(int i=0; i<nums.size(); i++) {
            if(k && nums[i] < 0) {
                ans -= nums[i];
                k--;
            }
            else ans += nums[i];
        }
         if(k % 2 == 1) {
            sort(nums.begin(), nums.end(),
                [](int a, int b) {
                    return abs(a) < abs(b);
                });

            ans -= 2LL * abs(nums[0]);
        }
        return ans;
    }
};