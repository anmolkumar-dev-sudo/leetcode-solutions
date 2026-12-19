class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        if(words[0]==s)return true;
        for(int i=1;i<n;i++){
            words[i]=words[i-1]+words[i];
            if(words[i]==s)return true;
        }
        return false;
    }
};