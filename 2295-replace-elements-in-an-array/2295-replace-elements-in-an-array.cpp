class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n=nums.size();
        unordered_map<int,int>freq,freq2;
        for(int i=0;i<n;i++){
            freq[nums[i]]=i;
        }
        for(int i=0;i<op.size();i++){
            if(freq.find(op[i][0])!=freq.end()){
                freq[op[i][1]]=freq[op[i][0]];
                freq.erase(op[i][0]);
            }
        }

        for(auto it:freq){
            freq2[it.second]=it.first;
        }
        for(int i=0;i<n;i++){
            nums[i]=freq2[i];
        }
        return nums;
    }
};