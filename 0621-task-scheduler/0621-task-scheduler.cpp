class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int sz=tasks.size();
        priority_queue<int>pq;
        vector<int>freq(26,0);
        int ans=0;
        for(auto &x:tasks)freq[x-'A']++;
        for(auto &x:freq){
            if(x>0)pq.push(x);
        }
        while(!pq.empty()){
            vector<int>temp;
            for(int i=1;i<=n+1;i++){
                if(!pq.empty()){
                    int top=pq.top();
                    pq.pop();
                    top--;
                    temp.push_back(top);
                }
            }

            for(auto &x:temp){
                if(x>0)pq.push(x);
            }

            if(pq.empty())ans+=temp.size();
            else ans+=n+1;

        }
        return ans;
    }
};