#define ll long long
class Solution {
public:
    vector<ll> nextGreaterRight(vector<int>& arr) {
        ll n = arr.size();
        stack<ll> s;
        vector<ll> NGR(n, n);

        for (ll i = n - 1; i >= 0; i--) {
            while (!s.empty() && arr[i] >= arr[s.top()]) {
                s.pop();
            }
            if (!s.empty()) NGR[i] = s.top();
            s.push(i);
        }
        return NGR;
    }

    vector<ll> prevGreaterLeft(vector<int>& arr) {
        ll n = arr.size();
        stack<ll> s;
        vector<ll> PGL(n, -1);

        for (ll i = 0; i < n; i++) {
            while (!s.empty() && arr[i] > arr[s.top()]) {
                s.pop();
            }
            if (!s.empty()) PGL[i] = s.top();
            s.push(i);
        }
        return PGL;
    }

    vector<ll> nextSmallerRight(vector<int>& arr) {
        ll n = arr.size();
        stack<ll> s;
        vector<ll> NSR(n, n);

        for (ll i = n - 1; i >= 0; i--) {
            while (!s.empty() && arr[i] <= arr[s.top()]) {
                s.pop();
            }
            if (!s.empty()) NSR[i] = s.top();
            s.push(i);
        }
        return NSR;
    }

    vector<ll> prevSmallerLeft(vector<int>& arr) {
        ll n = arr.size();
        stack<ll> s;
        vector<ll> PSL(n, -1);

        for (ll i = 0; i < n; i++) {
            while (!s.empty() && arr[i] < arr[s.top()]) {
                s.pop();
            }
            if (!s.empty()) PSL[i] = s.top();
            s.push(i);
        }
        return PSL;
    }

    long long subArrayRanges(vector<int>& nums) {
        ll n = nums.size();
        vector<ll> PSL = prevSmallerLeft(nums);
        vector<ll> NSR = nextSmallerRight(nums);
        vector<ll> PGL = prevGreaterLeft(nums);
        vector<ll> NGR = nextGreaterRight(nums);

        ll minSum = 0;
        for (int i = 0; i < n; i++) {
            ll left = i - PSL[i];
            ll right = NSR[i] - i;
            minSum += left * right * nums[i];
        }

        ll maxSum = 0;
        for (int i = 0; i < n; i++) {
            ll left = i - PGL[i];
            ll right = NGR[i] - i;
            maxSum += left * right * nums[i];
        }

        return maxSum - minSum;
    }
};
