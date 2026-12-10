class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int totalSum=0;
        for(int x:cardPoints){
            totalSum+=x;
        }
        if(k==n){return totalSum;}
        int minSum=INT_MAX;;
        int currSum=0;
        int l=0;
        for(int r=0;r<n;r++){
            currSum+=cardPoints[r];
            if(r-l+1==n-k){
                minSum=min(minSum,currSum);
                currSum-=cardPoints[l];
                l++;
            }
        }
        return totalSum-minSum;
    }
};