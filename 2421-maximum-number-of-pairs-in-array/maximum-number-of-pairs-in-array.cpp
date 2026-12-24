class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        int freq[101]={0};
        int leftOver=0;
        int removedPairs=0;
        for(int num:nums){
            freq[num]++;
        }
        for(int num:freq){
            removedPairs+=(num/2);
            leftOver+=(num%2);
        }
        return {removedPairs,leftOver};
    }
};