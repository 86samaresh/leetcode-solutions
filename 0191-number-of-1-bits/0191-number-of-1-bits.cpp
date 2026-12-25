class Solution {
public:
    int hammingWeight(int n) {
        if(n==1)return 1;
        if(n%2==0)return hammingWeight(n/2);
        return 1+hammingWeight(n/2);
    }
};