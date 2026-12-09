class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        int n=image.size();
        for(int i=0;i<n;i++){
            int l=0;
            int r=n-1;
            while(l<=r){
                if(image[i][r]==image[i][l]){
                    image[i][l] ^= 1;
                    image[i][r]=image[i][l];
                }
                l++;
                r--;
            }
        }
        return image;
    }
};