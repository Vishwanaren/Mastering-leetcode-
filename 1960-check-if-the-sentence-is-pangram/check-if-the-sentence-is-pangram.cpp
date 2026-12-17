class Solution {
public:
    bool checkIfPangram(string sentence) {
        int freq[26]={0};
        for(char ch:sentence){
            freq[ch-'a']++;
        }
        for(int num:freq){
            if(num==0){
                return false;
            }
        }
        return true;
    }
};