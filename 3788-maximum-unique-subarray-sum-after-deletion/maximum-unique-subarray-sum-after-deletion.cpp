class Solution {
public:
    int maxSum(vector<int>& nums) {
        bool seen[101]={false};
        int sum=0;
        int maxVal=nums[0];
        for(int x:nums){
            maxVal=max(maxVal,x);
            if(x>0 && !seen[x]){
                seen[x]=true;
                sum+=x;
            }
        }
        if(maxVal<=0){
            return maxVal;
        }
        return sum;
    }
};