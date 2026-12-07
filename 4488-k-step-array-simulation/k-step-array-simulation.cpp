class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int>updated=nums;
        for(int i=0;i<k;i++){
            for(int j=0;j<nums.size();j++){
                if(j>0 && nums[j]>nums[j-1]){
                    updated[j]+=1;
                }
                if(j<nums.size()-1 && nums[j]<=nums[j+1]){
                    updated[j]-=1;
                }
            }
            nums = updated;
        }
        return nums;
    }
};