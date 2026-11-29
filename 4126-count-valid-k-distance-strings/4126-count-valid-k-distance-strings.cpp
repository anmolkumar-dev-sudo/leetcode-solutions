#define MOD 1000000007;
class Solution {
public:
    int countValidStrings(int n, int k) {
        long long x=1;
        for(int i=0;i<k;i++){
            x=(x*26)%MOD;
        }
        for(int i=0;i<n-k;i++){
            x=(x*25)%MOD;
        }
        return x;
    }
};