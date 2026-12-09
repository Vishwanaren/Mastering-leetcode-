class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int l=1;
        int r=position.back()-position.front();
        int ans=0;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(canPlace(position,m,mid)){
                ans=mid;
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return ans;
    }
    bool canPlace(vector<int>& position,int m , int mid){
        int ballsPlaced=1;
        int lastPos=position[0];
        for(int i=1;i<position.size();i++){
            if(position[i]-lastPos>=mid){
                ballsPlaced++;
                lastPos=position[i];
                if(ballsPlaced>=m){return true;}
            }
        }
        return false;
    }
};