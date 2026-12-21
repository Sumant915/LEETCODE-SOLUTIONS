class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        int n=nums.size();
        vector<long long >prefix(n+1,0);
        for(int i=0;i<n;i++){
            prefix[i+1]=prefix[i]+nums[i];
        }
        vector<int>pse(n,-1);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>nums[i]){
                pse[st.top()]=i;
                st.pop();
            }
            st.push(i);
        }
        while(!st.empty()) st.pop();
        vector<int>nse(n,n);
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
                nse[st.top()]=i;
                st.pop();
            }
            st.push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
           long long temp_sum = prefix[nse[i]]- prefix[pse[i] + 1];
           ans = max(ans, temp_sum * nums[i]);
        }
        return ans%1000000007;
    }
};