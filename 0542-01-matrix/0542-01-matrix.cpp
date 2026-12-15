class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size(), m = mat[0].size();
        int INF = m+n;
        vector<vector<int>> dp(n, vector<int>(m, INF));
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(mat[i][j] == 0) {
                    dp[i][j] = 0;
                } else {
                    if(i-1 >= 0) dp[i][j] = min(dp[i][j], 1+dp[i-1][j]);
                    if(j-1 >= 0) dp[i][j] = min(dp[i][j], 1+dp[i][j-1]);
                }
            }
        }
        for(int i=n-1; i>=0; i--) {
            for(int j=m-1; j>=0; j--) {
                if(mat[i][j] == 0) {
                    dp[i][j] = 0;
                } else {
                    if(i+1 < n) dp[i][j] = min(dp[i][j], 1+dp[i+1][j]);
                    if(j+1 < m) dp[i][j] = min(dp[i][j], 1+dp[i][j+1]);
                }
            }
        }
        return dp;
    }
};