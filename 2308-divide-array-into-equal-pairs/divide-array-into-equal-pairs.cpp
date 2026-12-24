class Solution {
public:
    bool divideArray(vector<int>& nums) {
        int freq[501]={0};
        int n=nums.size();
        int pairCount=0;
        for(int num:nums){
            freq[num]++;
        }
        for(int num:freq){
            pairCount+=(num/2);
        }
        return pairCount==n/2;
    }
};