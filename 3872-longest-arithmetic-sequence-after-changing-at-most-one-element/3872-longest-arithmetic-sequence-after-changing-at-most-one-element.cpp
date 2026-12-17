class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        // +1 case

        int result=3,len=2;

        for(int i=1;i<n-1;i++){
            if(nums[i]-nums[i-1]==nums[i+1]-nums[i])len++;
            else len=2;
            result=max(result,min(n,len+1));
        }

        // merging case...

        for(int i=1;i<n-1;i++){
            int gap=nums[i+1]-nums[i-1];
            int d=gap/2;

            if(gap%2!=0)continue; // no merging...

            if(nums[i]-nums[i-1]==d)continue;

            // merging case...

            int left=1;

            for(int j=i-1;j>=1 && nums[j]-nums[j-1]==d;j--)left++;

            int right=1;

            for(int j=i+1;j+1<n && nums[j+1]-nums[j]==d ; j++)right++;

            result=max(result,right+left+1);
        }
        return result;
    }
};