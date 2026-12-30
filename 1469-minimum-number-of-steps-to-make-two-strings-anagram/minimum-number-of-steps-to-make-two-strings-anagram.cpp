class Solution {
public:
    int minSteps(string s, string t) {
        int freq[26]={0};
        for(int i=0;i<s.length();i++){
            freq[s[i]-'a']++;
            freq[t[i]-'a']--;
        }
        int changes=0;
        for(int x:freq){
            if(x>0){
                changes+=x;
            }
        }
        return changes;
    }
};