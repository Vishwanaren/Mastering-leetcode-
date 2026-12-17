class Solution {
public:
    bool areOccurrencesEqual(string s) {
        int freq[26]={0};
        for(char ch:s){
            freq[ch-'a']++;
        }
        int target=freq[s[0]-'a'];
        for(int i=1;i<26;i++){
            if(freq[i]!=0 && freq[i]!=target){
                return false;
            }
        }
        return true;
    }
};