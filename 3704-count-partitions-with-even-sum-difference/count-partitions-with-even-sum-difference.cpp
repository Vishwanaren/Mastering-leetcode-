class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int count=0;
        int total=0;
        for(int num:nums){
            total+=num;
        }
        int leftsum=0;
        for(int i=0;i<nums.size()-1;i++){
            leftsum+=nums[i];
            int rightsum=total-leftsum;
            if((leftsum-rightsum)%2==0){
                count++;
            }
        }
        return count;
    }
};