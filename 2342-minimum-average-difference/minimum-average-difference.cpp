class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>runningSum(n);
        runningSum[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            runningSum[i]=runningSum[i-1]+nums[i];
        }
        int minInd=0;
        long long minAvg=LLONG_MAX;
        for(int i=0;i<n;i++){
            long long leftAvg=runningSum[i]/(i+1);
            long long rightAvg = (i==n-1) ? 0 : (runningSum[n-1]-runningSum[i])/(n-i-1);
            long long avgDiff=abs(leftAvg-rightAvg);

            if(minAvg>avgDiff){
                minAvg=avgDiff;
                minInd=i;
            }
        }
        return minInd;
    }
};