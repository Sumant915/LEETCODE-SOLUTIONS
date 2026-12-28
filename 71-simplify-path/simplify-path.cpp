class Solution {
public:
    string simplifyPath(string path) {
        stack<string>st;
        int i=1;
        while(i<path.size()){
            string temp;
            while(i<path.size() && path[i]!='/'){
                temp+=path[i];
                i++;
            }
            i++;
            if(temp==".."){
                if(!st.empty()) st.pop();
            }
            else if(temp=="." || temp=="") continue;
            else{
                st.push(temp);
            }
        }
        string ans;
        while(!st.empty()){
            ans=st.top()+ans;
            st.pop();  
            ans="/"+ans;
        }
       return ans.empty()?"/":ans;
    }
};