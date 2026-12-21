class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        if(nums.size()<=1)return 0;
        long long r=0;
        for(int i=0;i<nums.size();i++){
            int max=nums[i];
            int min=nums[i];
            for(int j=i+1;j<nums.size();j++){
                if(min>nums[j])min=nums[j];
                if(max<nums[j])max=nums[j];
                r+=max-min;
            }
        }
        return r;
    }
};