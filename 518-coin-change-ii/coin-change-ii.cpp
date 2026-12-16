class Solution {
public:
    int fun(int amount,vector<int>&coins,int i,vector<vector<int>>&dp){
        if(amount<0) return 0;
        if(amount==0) return 1;
        if(i==coins.size()){
            if(amount==0) return 1;
            return 0;
        }
        if(dp[i][amount]!=-1) return dp[i][amount];
        int pick=fun(amount-coins[i],coins,i,dp);
        int not_pick=fun(amount,coins,i+1,dp);
        return dp[i][amount]=pick+not_pick;
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
        return fun(amount,coins,0,dp);
    }
};