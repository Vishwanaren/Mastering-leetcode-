class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        if((long long)m*k > n){
            return -1;
        }
        int low = INT_MAX;
        int high = INT_MIN;
        int ans = -1;
        for(int bloom:bloomDay){
            low = min(bloom,low);
            high = max(bloom,high);
        }
        while(low<=high){
            int mid = low+(high-low)/2;
            if(canMake(bloomDay,mid,m,k)){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
    bool canMake(vector<int>& bloomDay, int mid, int m , int k){
        int flowers = 0;
        int boquets = 0;
        for(int bloom:bloomDay){
            if(bloom <= mid){
                flowers++;
                if(flowers == k){
                    boquets++;
                    flowers = 0;
                }
            }
            else{
                flowers = 0;
            }
        }
        return boquets >= m;
    }
};