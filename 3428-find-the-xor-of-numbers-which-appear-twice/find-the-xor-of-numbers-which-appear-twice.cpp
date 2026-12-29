class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int freq[51]={0};
        int ans=0;
        for(int x:nums){
            freq[x]++;
            if(freq[x]==2){
                ans^=x;
            }
        }
        return ans;
    }
};