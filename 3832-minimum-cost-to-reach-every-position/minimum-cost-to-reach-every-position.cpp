class Solution {
public:
    vector<int> minCosts(vector<int>& cost) {
        int n=cost.size();
        vector<int>ans(n);
        int tillMin=cost[0];
        for(int i=0;i<n;i++){
            tillMin=min(tillMin,cost[i]);
            ans[i]=tillMin;
        }
        return ans;
    }
};