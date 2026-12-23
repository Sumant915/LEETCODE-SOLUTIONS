class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>alpha(26,0);
        int unique=0;
        for(int i=0;i<s.size();i++){
            if(alpha[s[i]-'a']==0){
                unique++;
            }
            alpha[s[i]-'a']++;
        }
        if(unique<=k) return 0;
        sort(alpha.begin(),alpha.end());
        int count=0;
        int need=unique-k;
        for (int i = 0; i < 26 && need > 0; i++) {
            if (alpha[i] == 0) continue;
            count += alpha[i];
            need--;
        }
    return count;
    }
};