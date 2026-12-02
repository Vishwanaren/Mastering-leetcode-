class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int calmSatisfied=0;
        for(int i=0;i<grumpy.size();i++){
            if(grumpy[i]==0){
                calmSatisfied+=customers[i];
            }
        }
        int l=0;
        int extra=0;
        int maxExtra=INT_MIN;
        for(int r=0;r<customers.size();r++){
            if(grumpy[r]==1){
                extra+=customers[r];
            }
            if(r-l+1==minutes){
                maxExtra=max(maxExtra,extra);
                if(grumpy[l]==1){
                    extra-=customers[l];
                }
                l++;
            }
        }
        return calmSatisfied+maxExtra;
    }
};