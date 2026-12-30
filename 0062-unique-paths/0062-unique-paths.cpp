class Solution {
public:
    int uniquePaths(int m, int n){
        vector<vector<int>> dp(m,vector<int>(n,-1));
        int ans = op(0,0,dp);
        return ans;
    }

    int op(int i, int j, vector<vector<int>>& dp){
        int m = dp.size();
        int n = dp[0].size();
        if(i<0||j<0||i>=m||j>=n){
            return 0;
        }
        if(i==m-1 && j==n-1){
            return 1;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        dp[i][j] = op(i+1,j,dp)+op(i,j+1,dp);
        return dp[i][j];
    }
};