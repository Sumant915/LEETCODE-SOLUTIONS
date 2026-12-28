class Solution {
public:
    string decodeString(string s) {
        stack<int>nums;
        stack<string>st;
        string curr="";
        int num=0;
        for(char ch:s){
            if(isdigit(ch)){
                num=num*10+(ch-'0');
            }
            else if(ch=='['){
                nums.push(num);
                num=0;
                st.push(curr);
                curr="";
            }
            else if(ch==']'){
                int k=nums.top();
                nums.pop();
                string temp;
                temp=st.top();
                st.pop();
                while(k--){
                    temp+=curr;
                }
                curr=temp;
            }
            else{
                curr+=ch;
            }
        }
        return curr;
    }
};