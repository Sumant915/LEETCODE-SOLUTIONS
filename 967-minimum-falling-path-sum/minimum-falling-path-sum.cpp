class Solution {
public:
    int fun(vector<vector<int>>& matrix,int i,int j,vector<vector<int>>&dp){
        if(i<0 || i>=matrix.size() || j<0 || j>=matrix[0].size()) return 1e9;
        if(dp[i][j]!=INT_MAX) return dp[i][j];
        if(i==matrix.size()-1) return matrix[i][j];
        int down=fun(matrix,i+1,j,dp);
        int right=fun(matrix,i+1,j+1,dp);
        int left=fun(matrix,i+1,j-1,dp);
        return dp[i][j]=matrix[i][j]+min(down,min(right,left));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int sum=INT_MAX;
        vector<vector<int>>dp(matrix.size(),vector<int>(matrix[0].size(),INT_MAX));
        for(int j=0;j<matrix[0].size();j++){
            sum=min(sum,fun(matrix,0,j,dp));
        }
        return sum;
    }
};