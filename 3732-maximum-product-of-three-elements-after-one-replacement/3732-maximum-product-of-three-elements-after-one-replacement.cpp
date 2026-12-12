#define ll long long
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        ll n=nums.size();
        for(int i=0;i<n;i++)nums[i]=abs(nums[i]);
        ll maxi=INT_MIN;
        ll idx=-1;
        for(int i=0;i<n;i++){
            if(maxi<nums[i]){
                maxi=nums[i];
                idx=i;
            }
        }
        ll sec_max=INT_MIN;
        for(int i=0;i<n;i++){
            if(i!=idx && nums[i]<=maxi)sec_max=max(sec_max,(ll)nums[i]);
        }
        if(sec_max==INT_MIN)sec_max=maxi;
        ll prod=(ll)maxi*sec_max;
        return (ll)1e5*abs(prod);
    }
};