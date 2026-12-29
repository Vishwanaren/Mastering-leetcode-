class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int l=0;
        int r=nums.size()-1;
        int minsum=nums[l]+nums[r];
        while(l<r){
            minsum=min(minsum,nums[l]+nums[r]);
            l++;
            r--;
        }
        return minsum/2.0;
    }
};