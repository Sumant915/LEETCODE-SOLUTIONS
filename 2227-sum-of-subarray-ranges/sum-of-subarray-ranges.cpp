class Solution {
public:
    long long summinimum(vector<int>&nums){
        int n=nums.size();
        vector<int>pse(nums.size(),-1);
        vector<int>nse(nums.size(),nums.size());
        stack<int>st;
        //pse
        for(int i=nums.size()-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                pse[st.top()]=i;
                st.pop();
            }
            st.push(i);
        }
        while(!st.empty()) st.pop();
        //nse
        for(int i=0;i<nums.size();i++){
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
            sum += nums[i] * left * right;
        }
        return sum;
    }
    long long summaximum(vector<int>&nums){
        int n=nums.size();
        vector<int>pge(nums.size(),-1);
        vector<int>nge(nums.size(),nums.size());
        stack<int>st;
        //pge
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                pge[st.top()]=i;
                st.pop();
            }
            st.push(i);
        }
        while(!st.empty()) st.pop();
        //nge
        for(int i=0;i<nums.size();i++){
            while(!st.empty() && nums[st.top()]<nums[i]){
                nge[st.top()]=i;
                st.pop();
            }
            st.push(i);
        }
        long long sum = 0;
        for(int i = 0; i < n; i++) {
            long long left = i - pge[i];
            long long right = nge[i] - i;
            sum += nums[i] * left * right;
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        return summaximum(nums)-summinimum(nums);
    }
};