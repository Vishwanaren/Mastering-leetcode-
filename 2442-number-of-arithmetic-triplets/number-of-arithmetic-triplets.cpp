class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        unordered_set<int>set(nums.begin(),nums.end());
        int count=0;
        for(int x:nums){
            if(set.count(x+diff) && set.count(x+diff+diff)){
                count++;
            }
        }
        return count;
    }
};