class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        vector<string>temp;
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1){
                temp.push_back(arr[i]);
            }
        }
        if(temp.size()>=k){
            return temp[k-1];
        }
        return "";
    }
};