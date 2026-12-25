class Solution {
public:
    int titleToNumber(string columnTitle) {
        auto& v=columnTitle;
        int an=0;
        for(int i=v.size()-1;i>=0;i--){
            an+=(v[i]-'A'+1)*pow(26,v.size()-i-1);
        }
        return an;
    }
};