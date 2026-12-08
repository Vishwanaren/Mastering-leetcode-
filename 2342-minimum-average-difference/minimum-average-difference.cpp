class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long totalSum=0;
        for(int x:nums){
            totalSum+=x;
        }
        int minInd=0;
        long long minAvg=LLONG_MAX;
        long long prefixSum=0;
        for(int i=0;i<n;i++){
            prefixSum+=nums[i];
            long long leftAvg=prefixSum/(i+1);
            long long rightAvg = (i==n-1) ? 0 : (totalSum-prefixSum)/(n-i-1);
            long long avgDiff=abs(leftAvg-rightAvg);

            if(minAvg>avgDiff){
                minAvg=avgDiff;
                minInd=i;
                if(minAvg==0){return minInd;}
            }
        }
        return minInd;
    }
};