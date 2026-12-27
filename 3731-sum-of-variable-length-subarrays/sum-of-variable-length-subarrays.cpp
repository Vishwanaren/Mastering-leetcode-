class Solution {
public:
    int subarraySum(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            int left=max(0,i-nums[i]);
            for(int right=left;right<=i;right++){
                sum+=nums[right];
            }
        }
        return sum;
    }
};