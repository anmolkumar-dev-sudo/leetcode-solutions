class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        for(int i=1;i<n;i++){
            words[i]=words[i-1]+words[i];
        }
        for(int i=0;i<n;i++){
            if(s==words[i])return true;
        }
        return false;
    }
};