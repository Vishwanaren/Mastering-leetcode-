class Solution {
public:
    int arraySign(vector<int>& nums) {
        int negCnt=0;
        for(int num:nums){
            if(num<0){
                negCnt++;
            }
            else if(num==0){
                return 0;
            }
        }
        if (negCnt%2==0){
            return 1;
        }
        return -1;
    }
};