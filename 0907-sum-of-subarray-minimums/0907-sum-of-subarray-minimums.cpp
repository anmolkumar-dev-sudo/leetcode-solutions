#define MOD 1000000007
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        stack<int>s;
        vector<int>NSL(n,n),PSL(n,-1);
        for(int i=n-1;i>=0;i--){
            while(!s.empty() && arr[i]<=arr[s.top()]){
                s.pop();
            }
            if(!s.empty())NSL[i]=s.top();
            s.push(i);
        }
        while(!s.empty())s.pop();

        for(int i=0;i<n;i++){
            while(!s.empty() && arr[i]<arr[s.top()]){
                s.pop();
            }
            if(!s.empty())PSL[i]=s.top();
            s.push(i);
        }
        long long sum=0;
        for (int i = 0; i < n; i++) {
            long long count = 1LL * (i - PSL[i]) * (NSL[i] - i) % MOD;
            long long contrib = (1LL * arr[i] * count) % MOD;
            sum = (sum + contrib) % MOD;
        }
        return sum;
        return sum;
    }
};