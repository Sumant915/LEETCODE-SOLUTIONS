class Solution {
public:
    bool fun(string s,unordered_set<string>&st,int i,vector<int>&dp){
        if(i==s.size()){
            return true;
        }
        if(dp[i]!=-1) return dp[i];
        string temp="";
        for(int j=i;j<s.size();j++){
            temp+=s[j];
            if(st.count(temp)){
                if(fun(s,st,j+1,dp)) return dp[i]=true;
            }
        }
        return dp[i]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string>st;
        for(int i=0;i<wordDict.size();i++){
            st.insert(wordDict[i]);
        }
        vector<int>dp(s.size(),-1);
        return fun(s,st,0,dp);
    }
};