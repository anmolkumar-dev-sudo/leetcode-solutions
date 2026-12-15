class Solution {
public:
    void dfs(vector<vector<int>>& land,int i,int j,int &maxR,int &maxC){
        int n=land.size();
        int m=land[0].size();
        if(i>=n || i<0 || j>=m || j<0 || land[i][j]==0)return;
        land[i][j]=0;
        maxR=max(maxR,i);
        maxC=max(maxC,j);
        dfs(land,i+1,j,maxR,maxC);
        dfs(land,i-1,j,maxR,maxC);
        dfs(land,i,j+1,maxR,maxC);
        dfs(land,i,j-1,maxR,maxC);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>ans;
        int maxR=0,maxC=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    maxR=i,maxC=j;
                    dfs(land,i,j,maxR,maxC);
                    ans.push_back({i,j,maxR,maxC});
                }
            }
        }
        return ans;
    }
};