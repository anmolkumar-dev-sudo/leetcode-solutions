class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.length();
        int x=0,t=0;
        for(int i=0;i<n;i++){
            if(s[i]=='H'){
                if(i==0 && s[i+1]!='.')return -1;
                else if(i==n-1 && s[i-1]!='.')return -1;
                else if(s[i+1]!='.' && s[i-1]!='.')return -1;
            }
        }
        for(int i=1;i<n-1;i++){
            if(s[i]=='.' && s[i-1]=='H' && s[i+1]=='H'){
                s[i-1]='#';
                s[i]='#';
                s[i+1]='#';
                x+=1;
                i++;
            }
        }
        for(int i=0;i<n;i++){
            if(s[i]=='H'){
                if(i==0 && s[i+1]=='.'){
                    x++;
                    s[i]='#';
                    s[i+1]='#';
                }
                else if(i==n-1 && s[i-1]=='.'){
                    x++;
                    s[i]='#';
                    s[i-1]='#';
                }
                else{
                    if(s[i-1]=='.'){
                        s[i]='#';
                        s[i-1]='#';
                        x++;
                    }
                    else if(s[i+1]=='.'){
                        s[i+1]='#';
                        s[i]='#';
                        x++;
                    }
                }
            }
        }
        int left_h=0;
        for(int i=0;i<n;i++){
            if(s[i]=='H')left_h++;
        }
        if(left_h>0)return -1;
        return x;
    }
};