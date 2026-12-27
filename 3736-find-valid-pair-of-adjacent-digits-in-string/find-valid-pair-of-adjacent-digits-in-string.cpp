class Solution {
public:
    string findValidPair(string s) {
        int freq[10]={0};
        string ans="";
        for(char ch:s){
            freq[ch-'0']++;
        }
        for(int i=0;i<s.length()-1;i++){
            if((s[i]!=s[i+1]) && (s[i]-'0'==freq[s[i]-'0'])&&(s[i+1]-'0'==freq[s[i+1]-'0'])){
                ans+=s[i];
                ans+=s[i+1];
                return ans;
            }
        }
        return ans;
    }
};