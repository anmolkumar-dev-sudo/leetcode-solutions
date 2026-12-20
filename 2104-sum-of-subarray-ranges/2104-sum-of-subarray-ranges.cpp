#define ll long long
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        ll n=nums.size();
        ll sum=0;
        for(ll i=0;i<n;i++){
            ll maxi=LLONG_MIN,mini=LLONG_MAX;
            for(ll j=i;j<n;j++){
                maxi=max(maxi,(ll)nums[j]);
                mini=min(mini,(ll)nums[j]);
                sum+=(maxi-mini);
            }
        }
        return sum;
    }
};