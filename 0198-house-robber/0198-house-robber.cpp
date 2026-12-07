class Solution {
public:
    int fun(vector<int>&nums,int idx,bool Take,vector<vector<int>>&dp){
        int n=nums.size();
        if(idx>=n)return 0;
        int take=INT_MIN,skip=INT_MIN;
        if(dp[idx][Take]!=-1)return dp[idx][Take];
        if(Take)skip=fun(nums,idx+1,false,dp);
        else{
            take=nums[idx]+fun(nums,idx+1,true,dp);
            skip=fun(nums,idx+1,false,dp);
        }
        return dp[idx][Take]=max(take,skip);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(3,-1));
        return max(fun(nums,0,false,dp),fun(nums,0,true,dp));

    }
};