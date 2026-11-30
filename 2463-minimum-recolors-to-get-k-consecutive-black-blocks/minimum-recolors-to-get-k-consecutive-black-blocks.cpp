class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int l=0;
        int wcnt=0;
        int minop=INT_MAX;
        for(int r=0;r<blocks.length();r++){
            if(blocks[r]=='W'){
                wcnt++;
            }
            if(r-l+1==k){
                minop = min(minop,wcnt);
                if(blocks[l]=='W'){
                    wcnt--;
                }
                l++;
            }
        }
        return minop;
    }
};