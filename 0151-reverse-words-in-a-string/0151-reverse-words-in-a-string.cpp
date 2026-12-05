class Solution {
public:
    string reverseWords(string s) {
        vector<string>ans;
        string t="";
        for(int i=0;i<s.length();i++){
            if(s[i]==' ' && t!=""){
                ans.push_back(t);
                t="";
            }
            else if(s[i]!=' '){
                t+=s[i];
            }
        }
        if(t!="")ans.push_back(t);
        reverse(ans.begin(),ans.end());
        t="";
        for(int i=0;i<ans.size();i++){
            t+=ans[i];
            t+=' ';
        }
        t.pop_back();
        return t;;
    }
};