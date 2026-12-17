class Solution {
public:
    int minimumChairs(string s) {
        int curr=0;
        int maxChairs=0;
        for(char ch:s){
            if(ch=='E'){
                curr++;
                maxChairs=max(maxChairs,curr);
            }
            else{
                curr--;
            }
        }
        return maxChairs;
    }
};