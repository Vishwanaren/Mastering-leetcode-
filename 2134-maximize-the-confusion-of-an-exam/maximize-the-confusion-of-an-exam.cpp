class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        int fcount=0;
        int tcount=0;
        int maxLen=0;
        int l=0;
        for(int r=0;r<answerKey.size();r++){
            if(answerKey[r]=='T'){
                tcount++;
            }
            else{fcount++;}
            while(min(fcount,tcount)>k){
                if(answerKey[l]=='T'){tcount--;}
                else{fcount--;}
                l++;
            }
            maxLen=max(maxLen,r-l+1);
        }
        return maxLen;
    }
};