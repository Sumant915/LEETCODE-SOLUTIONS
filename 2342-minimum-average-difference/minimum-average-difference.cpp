class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n=nums.size();
        vector<long long >prefix(n,0);
        long long sum=nums[0];
        for(int i=1;i<n;i++){
            sum+=nums[i];
            prefix[i]=prefix[i-1]+nums[i-1];
        }
        long long ans=LLONG_MAX;
        int idx=-1;
        for(int i=0;i<n;i++){
            long long m=(prefix[i]+nums[i])/(i+1);
            long long k=0;
            if(i!=n-1){
                k=sum-(prefix[i]+nums[i]);
                k=k/(n-i-1);
            }
            if(abs(m-k)<ans){
                ans=abs(m-k);
                idx=i;
            }
        }
        return idx;
    }
};