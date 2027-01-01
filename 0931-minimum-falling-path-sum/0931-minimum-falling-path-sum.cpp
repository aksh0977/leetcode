class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> dp(n,vector<int>(n,INT_MAX));
        int ans = INT_MAX;
        for(int i = 0; i<n; i++){
            ans = min(ans,op(i,n-1,dp,matrix));
        }
        return ans;
    }

    int op(int curr, int j, vector<vector<int>>& dp, 
                                                    vector<vector<int>>& matrix){
        int n = matrix.size();
        if(curr < 0||curr >= n) return INT_MAX;

        if(j==0) return matrix[0][curr];
        if(dp[j][curr] != INT_MAX) return dp[j][curr];
        int up = op(curr,j-1,dp,matrix);
        int left = op(curr-1,j-1,dp,matrix);
        int right = op(curr+1,j-1,dp,matrix);

        dp[j][curr]=matrix[j][curr]+min(up,min(left,right));
        return dp[j][curr];
       }
};