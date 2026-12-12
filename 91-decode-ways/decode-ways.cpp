class Solution {
public:
    int fun(string &s ,int i,vector<int>&dp){
        if(i==s.size()) return 1;
        if(s[i]=='0') return 0;
        if(dp[i]!=-1) return dp[i];
        //single character
       int one=fun(s,i+1,dp);
       //two characters
       int two=0;
       if(i+1<s.size()){
        int k=(s[i]-'0')*10+(s[i+1]-'0');
        if(k>=10 && k<=26){
            two=fun(s,i+2,dp);
        }
       }
    return dp[i]=one+two;
    }
    int numDecodings(string s) {
        vector<int>dp(s.size(),-1);
        return fun(s,0,dp);
    }
};