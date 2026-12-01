class Solution {
public:
    bool isVowel(char c){
        return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
    }
    int maxVowels(string s, int k) {
        int l=0;
        int maxCount=0;
        int vowelCount=0;
        for(int r=0;r<s.length();r++){
            if(isVowel(s[r])){
                vowelCount++;
            }
            if(r-l+1 == k){
                maxCount = max(maxCount,vowelCount);
                if(isVowel(s[l])){
                    vowelCount--;
                }
                l++;
            }
        }
        return maxCount;
    }
};