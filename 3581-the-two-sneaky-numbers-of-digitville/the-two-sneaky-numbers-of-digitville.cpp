class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        int freq[101]={0};
        vector<int>ans;
        for(int x:nums){
            freq[x]++;
            if(freq[x]==2){
                ans.push_back(x);
            }
        }
        return ans;
    }
};