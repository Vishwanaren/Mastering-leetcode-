class Solution {
public:
    bool checkAlmostEquivalent(string word1, string word2) {
        int freq[26]={0};
        for(int i=0;i<word1.size();i++){
            freq[word1[i]-'a']++;
            freq[word2[i]-'a']--;
        }
        for(int num:freq){
            if(abs(num)>3){
                return false;
            }
        }
        return true;
    }
};