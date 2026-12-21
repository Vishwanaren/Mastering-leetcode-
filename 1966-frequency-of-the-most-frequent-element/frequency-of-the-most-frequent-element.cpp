class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int maxFreq=0;
        int l=0;
        long long windowSum=0;
        for(int r=0;r<nums.size();r++){
            windowSum+=nums[r];
            while((long long)nums[r]*(r-l+1)-windowSum>k){
                windowSum-=nums[l];
                l++;
            }
            maxFreq=max(r-l+1,maxFreq);
        }
        return maxFreq;
    }
};