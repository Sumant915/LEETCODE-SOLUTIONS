class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        vector<int>freq;
        for(auto &it:mp){
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        int unique=mp.size();
        for(int f:freq){
            if(f>k) break;
            k-=f;
            unique--;
        }
        return unique;
    }
};