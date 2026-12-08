class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return 0;
        vector<long long>pref(n+1,0);
        for(int i=0;i<n;i++){
            pref[i+1]=pref[i]+nums[i];
        }
        int minIdx=0,mini=INT_MAX;
        int i=0,k=n;
        for(int j=1;j<=n;j++){
            int leftAvg=pref[j]/j;
            int rightAvg=(j==n)?0:(pref[k]-pref[j])/(k-j);
            int absDiff=abs(leftAvg-rightAvg);
            if(absDiff<mini){
                mini=absDiff;
                minIdx=j-1;
            }
        }
        return minIdx;
    }
};