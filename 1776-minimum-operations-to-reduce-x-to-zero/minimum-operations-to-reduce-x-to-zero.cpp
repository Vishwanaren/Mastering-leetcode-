class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int totalSum=0;
        int n=nums.size();
        for(int x:nums){
            totalSum+=x;
        }
        int target=totalSum-x;
        if(target==0){return n;}
        if(target<0){return -1;}
        int l=0;
        int minLen=-1;
        int currSum=0;
        for(int r=0;r<n;r++){
            currSum+=nums[r];
            while(currSum>target){
                currSum-=nums[l];
                l++;
            }
            if(currSum==target){
                minLen=max(minLen,r-l+1);
            }
        }
        return (minLen==-1) ? -1 : n-minLen;
    }
};