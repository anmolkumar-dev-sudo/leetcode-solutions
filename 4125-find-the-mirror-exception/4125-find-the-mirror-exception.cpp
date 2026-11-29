class Solution {
public:
    int fun(int x){
        int ans=0;
        while(x>0){
            ans*=10;
            ans+=x%10;
            x/=10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        int idx=-1;
        int ans=-1;
        for(int i=0;i<n;i++){
            int rev=fun(nums[i]);
            bool ok=false;
            for(int j=0;j<n;j++){
                if(nums[j]==rev){
                    ok=true;
                    break;
                }
            }
            if(!ok){
                ans=nums[i];
                break;
            }
        }
        return ans;
    }
};