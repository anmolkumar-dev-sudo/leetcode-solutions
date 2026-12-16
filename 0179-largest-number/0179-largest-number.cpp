class Solution {
public:
    string largestNumber(vector<int>& nums) {
        int n=nums.size();
        vector<string>v;
        for(auto x:nums)v.push_back(to_string(x));
        auto lambda=[](string& a,string& b){
            return a+b>b+a;
        };
        sort(v.begin(),v.end(),lambda);
        if(!v.empty() && v[0]=="0")return "0";
        string ans="";
        for(auto x:v)ans+=x;
        return ans;
    }
};