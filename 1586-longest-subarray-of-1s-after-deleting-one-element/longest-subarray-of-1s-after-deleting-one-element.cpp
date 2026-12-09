class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int l=0;
        int maxLength=INT_MIN;
        int zeroCount=0;
        for(int r=0;r<nums.size();r++){
            if(nums[r]==0){
                zeroCount++;
            }
            while(zeroCount>1){
                if(nums[l]==0){
                    zeroCount--;
                }
                l++;
            }
            maxLength=max(maxLength,r-l);
        }
        return maxLength;
    }
};