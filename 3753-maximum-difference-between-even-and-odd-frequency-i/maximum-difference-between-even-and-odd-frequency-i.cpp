class Solution {
public:
    int maxDifference(string s) {
        int freq[26]={0};
        for(char ch:s){
            freq[ch-'a']++;
        }
        int oddmax=0;
        int evenmin=INT_MAX;
        for(int num:freq){
            if(num==0){continue;}
            if(num%2==0){
                evenmin=min(evenmin,num);
            }
            else{
                oddmax=max(oddmax,num);
            }
        }
        return oddmax-evenmin;
    }
};