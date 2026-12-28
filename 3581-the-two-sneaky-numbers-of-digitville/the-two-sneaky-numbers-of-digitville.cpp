class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        int freq[101]={0};
        vector<int>ans;
        for(int x:nums){
            freq[x]++;
        }
        for(int i=0;i<=100;i++){
            if(freq[i]==2){
                ans.push_back(i);
            }
        }
        return ans;
    }
};