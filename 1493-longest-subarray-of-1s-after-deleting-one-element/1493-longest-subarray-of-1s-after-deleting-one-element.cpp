class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int j=0,maxi=0,zero=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0)zero++;
            while(zero>1){
                if(nums[j]==0)zero--;
                j++;
                maxi=max(maxi,i-j+1);
            }
            maxi=max(maxi,i-j+1);
        }
        return maxi-1;
    }
};