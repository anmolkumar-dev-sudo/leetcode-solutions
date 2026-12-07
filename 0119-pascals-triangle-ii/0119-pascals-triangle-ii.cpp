class Solution {
public:
    vector<int> getRow(int n) {
        vector<vector<int>>ans;
        for(int i=0;i<=n;i++){
            vector<int>v(i+1,1);
            if(i==0){
                ans.push_back(v);
                continue;
            }
            if(i==1){
                ans.push_back({1,1});
                continue;
            }
            ans.push_back(v);
            for(int j=1;j<=i-1;j++){
                ans[i][j]=ans[i-1][j]+ans[i-1][j-1];
            }
        }
        vector<int>z;
        for(int i=0;i<=n;i++){
            z.push_back(ans[n][i]);
        }
        return z;
    }
};