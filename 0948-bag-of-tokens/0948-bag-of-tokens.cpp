#include<bits/stdc++.h>
using namespace std;
#define ll long long

class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n = tokens.size();
        vector<int> sorted = tokens;
        sort(sorted.begin(), sorted.end());
        int i=0,j=n-1;
        int maxPro = 0, maxi = 0;
        while (i<n){
            if (i>j){
                break;
            }
            if (power >= sorted[i]) {
                power -= sorted[i];
                maxPro++;
                maxi = max(maxi, maxPro);
                i++;
            } else if (maxPro > 0 && i < j) {
                power += sorted[j];
                maxPro--;
                j--;
            } else {
                break;
            }
        }
        return maxi;
    }
};
