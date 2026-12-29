class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        int total=n*n;
        vector<int>freq(total+1,0);
        vector<int>ans(2,0);

        for(int i=0;i<n;i++){
            for(int x:grid[i]){
                freq[x]++;
            }
        }
        for(int num=1;num<=total;num++){
            if(freq[num]==2){
                ans[0]=num;
            }
            else if(freq[num]==0){
                ans[1]=num;
            }
        }
        return ans;
    }
};