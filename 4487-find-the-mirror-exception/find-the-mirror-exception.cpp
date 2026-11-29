class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        for(int num:nums){
            int temp = num;
            int rev = 0;
            while(temp>0){
                rev=rev*10+temp%10;
                temp/=10;
            }
            if(!isPresent(nums,rev)){
                return num;
            }
        }
        return -1;
    }
    bool isPresent(vector<int>& nums,int rev){
        for(int num:nums){
            if(rev==num){
                return true;
            }
        }
        return false;
    }
};