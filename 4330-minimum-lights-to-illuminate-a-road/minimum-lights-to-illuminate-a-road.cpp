class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]==0) continue;
            else{
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                diff[l]++;
                if(r+1<n) diff[r+1]--;
            }
        }
        for(int i=1;i<n;i++){
            diff[i]=diff[i]+diff[i-1];
        }
        // int i=0;
        // while(i<n){
        //     if(lights[i]!=0){
        //         int l=max(0,i-lights[i]);
        //         int r=min(n-1,i+lights[i]);
        //         diff[l]=1;
        //         if(r+1<n) diff[r+1]=-1;
        //     }
        // i++;
        // }
       int ans=0;
       for(int i=0;i<n;i++){
        if(lights[i]==0 && diff[i]==0){
            ans++;
            diff[i]=1;
            if(i+1<n)diff[i+1]=1;
            if(i+2<n)diff[i+2]=1;
            }
       }
       return ans;
    }
};