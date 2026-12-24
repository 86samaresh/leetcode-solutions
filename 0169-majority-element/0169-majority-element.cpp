class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int cm=0,c=1,ans=nums[0];
        for(int i=1;i<nums.size();i++){
            if(cm<c){cm=c;  
            ans=nums[i];}
            if(nums[i]==nums[i-1]){
                c++;
                if(cm<c){cm=c;  
            ans=nums[i];}
            }else{
                c=1;
            }
            if(cm<c){cm=c;  
            ans=nums[i];}
            if(i+1==nums.size() && cm<c)ans=nums[i];
        }
        return ans;
    }
};