class Solution {
public:
    int fun(vector<int>&nums,int idx,bool Take,vector<vector<int>>&dp,const int &c){
        int n=nums.size();
        if(idx>=c)return 0;
        int take=INT_MIN,skip=INT_MIN;
        if(dp[idx][Take]!=-1)return dp[idx][Take];
        if(Take)skip=fun(nums,idx+1,false,dp,c);
        else{
            take=nums[idx]+fun(nums,idx+1,true,dp,c);
            skip=fun(nums,idx+1,false,dp,c);
        }
        return dp[idx][Take]=max(take,skip);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return nums[0];
        vector<vector<int>>dp(n+1,vector<int>(3,-1));
        int take=fun(nums,1,false,dp,n);
        dp.assign(n+1,vector<int>(3,-1));
        int skip=nums[0]+fun(nums,1,true,dp,n-1);
        return max(take,skip);
    }
};