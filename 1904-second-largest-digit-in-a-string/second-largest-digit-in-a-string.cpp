class Solution {
public:
    int secondHighest(string s) {
        int max1=-1;
        int max2=-1;
        for(char ch:s){
            if(!isalpha(ch)){
                int num=ch-'0';
                if(max1<num){
                    max2=max1;
                    max1=num;
                }
                else if(max2<num && max1>num){
                    max2=num;
                }
            }
        }
        return max2;
    }
};