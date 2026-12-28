class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int singlesum=0;
        int doublesum=0;
        for(int x:nums){
            if(x<10){
                singlesum+=x;
            }
            else{
                doublesum+=x;
            }
        }
        return singlesum!=doublesum;
    }
};