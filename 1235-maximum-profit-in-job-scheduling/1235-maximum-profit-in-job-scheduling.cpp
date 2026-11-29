class Solution {
public:
    int NextJob(vector<vector<int>>&jobsTimes,int st,int t){
        int n=jobsTimes.size();
        int f=st,e=n-1,ans=n+1;
        while(f<=e){
            int mid=f+(e-f)/2;
            if(jobsTimes[mid][0]>=t){
                ans=mid;
                e=mid-1;
            }
            else f=mid+1;
        }
        return ans;
    }
    int fun(vector<vector<int>>&jobsTimes,vector<int>& profit,int idx,vector<int>&dp){
        int n=jobsTimes.size();
        if(idx>=n)return 0;
        if(dp[idx]!=-1)return dp[idx];
        int next=NextJob(jobsTimes,idx+1,jobsTimes[idx][1]);
        int take=jobsTimes[idx][2]+fun(jobsTimes,profit,next,dp);
        int skip=fun(jobsTimes,profit,idx+1,dp);
        return dp[idx]=max(take,skip);
    }
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        int n=startTime.size();
        vector<vector<int>>jobsTimes(n,vector<int>(3,0));// {s,e,p};
        vector<int>dp(n+1,-1);
        for(int i=0;i<n;i++){
            jobsTimes[i][0]=startTime[i];
            jobsTimes[i][1]=endTime[i];
            jobsTimes[i][2]=profit[i];
        }
        sort(jobsTimes.begin(),jobsTimes.end());
        return fun(jobsTimes,profit,0,dp);
    }
};