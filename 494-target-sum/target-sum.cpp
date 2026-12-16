class Solution {
public:
    int fun(vector<int>&nums,int target,int i,vector<vector<int>>&dp,int sum){
        if(i==nums.size()){
            if(target==0) return 1;
            return 0;
        }
        if(target<-sum || target>sum) return 0;
        if(dp[i][target+sum]!=-1) return dp[i][target+sum];
        //positive
        int pos=fun(nums,target-nums[i],i+1,dp,sum);
        //negative
        int neg=fun(nums,target+nums[i],i+1,dp,sum);
        return dp[i][target+sum]=pos+neg;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
       vector<vector<int>>dp(nums.size(),vector<int>(2*sum+1,-1));
       return fun(nums,target,0,dp,sum);
    }
};