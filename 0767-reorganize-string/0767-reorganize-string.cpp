
class Solution {
public:
    string reorganizeString(string s) {
        int n=s.length();
        unordered_map<char,int>freq;
        for(auto &x:s)freq[x]++;

        string ans="";
        priority_queue<pair<int,char>>pq;

        for(auto it:freq){
            pq.push({it.second,it.first});
        }

        vector<pair<int,char>>temp;

        while(!pq.empty()){
            auto x=pq.top();
            pq.pop();

            ans+=x.second;
            x.first--;

            for(auto it:temp){
                if(it.first>0){
                    pq.push(it);
                }
            }

            temp.clear();

            if(x.first>0){
                temp.push_back(x);
            }
        }

        if(ans.length()!=n)return "";

        for(int i=0;i<ans.length()-1;i++){
            if(ans[i]==ans[i+1])return "";
        }

        return ans;
    }
};
