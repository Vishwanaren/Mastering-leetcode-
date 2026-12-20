class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        bool ok[26]={false};
        for(char ch:allowed){
            ok[ch-'a']=true;
        }
        int count=0;
        for(const string& word:words){
            bool valid=true;
            for(char ch:word){
                if(!ok[ch-'a']){
                    valid=false;
                    break;
                }
            }
            if(valid){count++;}
        }
        return count;
    }
};