class Solution {
public:
    void dfs(vector<vector<int>>& grid2,int i,int j,bool &valid){
        if(i<0 || j<0 || i==grid2.size() || j==grid2[0].size()) return;
        if(grid2[i][j]==0) return;
        if(grid2[i][j]==1){
            valid=false;
        }
        grid2[i][j]=0;
        dfs(grid2,i+1,j,valid);
        dfs(grid2,i,j+1,valid);
        dfs(grid2,i,j-1,valid);
        dfs(grid2,i-1,j,valid);
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m=grid1.size();
        int n=grid1[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid1[i][j]==1 && grid2[i][j]==1){
                    grid2[i][j]=-1;
                }
            }
        }
        int count=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid2[i][j]!=0){
                    bool valid=true;
                    dfs(grid2,i,j,valid);
                    if(valid) count++;
                }
            }
        }
        return count;
    }
};