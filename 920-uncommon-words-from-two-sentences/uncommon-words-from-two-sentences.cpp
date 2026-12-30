class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        unordered_map<string,int>mp1;
        unordered_map<string,int>mp2;
        int i=0;
        while(i<s1.size()){
            string temp;
            while(i<s1.size() && s1[i]!=' '){
                temp+=s1[i];
                i++;
            }
            mp1[temp]++;
            i++;
        }
        i=0;
         while(i<s2.size()){
            string temp;
            while(i<s2.size() && s2[i]!=' '){
                temp+=s2[i];
                i++;
            }
            mp2[temp]++;
            i++;
        }
       vector<string>answer;
       for(auto &it:mp1){
            if(mp1[it.first]==1 && mp2[it.first]==0){
                answer.push_back(it.first);
            }
       }
       for(auto &it:mp2){
            if(mp1[it.first]==0 && mp2[it.first]==1){
                answer.push_back(it.first);
            }
       }
       return answer;
    }
};