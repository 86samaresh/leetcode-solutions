class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a(26,0);
        int count=0;
        for(int i=0;i<s.size();i++){
            a[s[i]-'a']++;
        }
        sort(a.rbegin(),a.rend());
        for(int i=0;i<k && i<26;i++){
            count+=a[i];
        }
        return s.size()-count;
    }
};