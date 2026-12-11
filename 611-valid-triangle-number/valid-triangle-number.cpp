class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int n=nums.size();
        if(n<3){return 0;}
        sort(nums.begin(),nums.end());
        int count=0;
        for(int k=n-1;k>=2;k--){
            int l=0;
            int r=k-1;
            while(l<r){
                if(nums[l]+nums[r]>nums[k]){
                    count+=(r-l);
                    r--;
                }
                else{l++;}
            }
        }
        return count;
    }
};