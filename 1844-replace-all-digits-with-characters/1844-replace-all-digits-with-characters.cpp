class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            if(i%2!=0){
                int x=s[i]-'0';
                if(s[i-1]+x<='z'){
                    s[i]=s[i-1]+x;
                }else{
                    s[i]='s';
                }
            }
        }
        return s;
    }
};