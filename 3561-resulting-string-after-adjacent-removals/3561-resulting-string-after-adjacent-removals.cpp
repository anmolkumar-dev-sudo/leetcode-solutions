class Solution {
public:
    string resultingString(string s) {
        int n=s.length();
        stack<char>st;
        for(int i=0;i<n;i++){
            if(!st.empty() && abs((int)st.top()-(int)s[i])%24==1){
                st.pop();
            }
            else st.push(s[i]);
        }
        string t="";
        while(!st.empty()){
            t+=st.top();
            st.pop();
        }
        reverse(t.begin(),t.end());
        return t;
    }
};