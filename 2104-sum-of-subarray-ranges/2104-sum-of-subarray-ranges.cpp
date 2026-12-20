class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<vector<long long>> minN(n, vector<long long>(n));
        vector<vector<long long>> maxN(n, vector<long long>(n));
        long long ans = 0;
        for(int i=0; i<n; i++) {
            for(int j=i; j<n; j++) {
                if(i == j) {
                    minN[i][j] = nums[i]; 
                    maxN[i][j] = nums[i]; 
                }
                else {
                    minN[i][j] = min(minN[i][j-1], (long long)nums[j]);
                    maxN[i][j] = max(maxN[i][j-1], (long long)nums[j]);
                }
                ans += maxN[i][j]-minN[i][j];
            }
        }
        return ans;
    }
};