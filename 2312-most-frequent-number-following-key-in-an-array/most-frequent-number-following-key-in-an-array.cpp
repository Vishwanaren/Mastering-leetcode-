class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        int freq[1001]={0};
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            if(nums[i]==key){
                freq[nums[i+1]]++;
            }
        }
        int target=0;
        int maxi=0;
        for(int i=1;i<=1000;i++){
            if(maxi<freq[i]){
                maxi=freq[i];
                target=i;
            }
        }
        return target;
    }
};