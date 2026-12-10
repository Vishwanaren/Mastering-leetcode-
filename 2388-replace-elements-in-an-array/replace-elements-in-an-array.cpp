class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int>pos(1000001);
        for(int i=0;i<nums.size();i++){
            pos[nums[i]]=i;
        }
        for(auto& op:operations){
            int index=pos[op[0]];
            nums[index]=op[1];
            pos[op[1]]=index;
        }
        return nums;
    }
};