class Solution {
public:
    int fun(int x){
        int s = 0;
        while(x > 0){
            s += x % 10;
            x /= 10;
        }
        return s;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> ds(n);
        for(int i = 0; i < n; i++) ds[i] = fun(nums[i]);

        unordered_map<int, long long> freq;
        long long cnt = 0;
        for(int j = d; j < n; j++){
            freq[ds[j - d]]++;       // index j-d is now far enough
            cnt += freq[ds[j]];      // earlier valid i's with same digit sum
        }
        return cnt;
    }
};