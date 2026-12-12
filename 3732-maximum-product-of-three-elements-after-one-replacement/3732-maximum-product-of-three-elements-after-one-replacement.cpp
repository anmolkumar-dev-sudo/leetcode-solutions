#define ll long long
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        ll n=nums.size();
        for(int i=0;i<n;i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        ll prod=(ll)nums[n-1]*nums[n-2];
        return (ll)1e5*abs(prod);
    }
};