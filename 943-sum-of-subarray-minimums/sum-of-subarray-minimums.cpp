class Solution {
public:
    int sumSubarrayMins(vector<int>& nums) {
        int n=nums.size();
        vector<int>pse(n,-1);
        vector<int>nse(n,n);
        stack<int>st;
        const int MOD=1e9+7;
        //pse
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                pse[st.top()]=i;
                st.pop();
            }
            st.push(i);
        }
        while(!st.empty()) st.pop();
        //nse
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
                nse[st.top()]=i;
                st.pop();
            }
            st.push(i);
        }
        long long sum = 0;
        for(int i = 0; i < n; i++) {
            long long left = i - pse[i];
            long long right = nse[i] - i;
            sum = (sum+nums[i] * left * right)%MOD;
        }
        return sum;
    }
};