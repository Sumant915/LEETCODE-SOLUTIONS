class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[i].size();j++){
                if(land[i][j]==1){
                    vector<int>temp(4,0);
                    temp[0]=i;
                    temp[1]=j;
                    int m=i;
                    int n=j;
                    while(m<land.size() && n<land[0].size() && land[m][n]!=0){
                        m++;
                    }
                    m-=1;
                    while(m<land.size() && n<land[0].size() &&land[m][n]!=0){
                        n++;
                    }
                    n-=1;
                    for(int x=i;x<=m;x++){
                        for(int y=j;y<=n;y++){
                            land[x][y]=-1;
                        }
                    }
                    temp[2]=m;
                    temp[3]=n;
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};