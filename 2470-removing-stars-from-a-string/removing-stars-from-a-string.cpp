class Solution {
public:
    string removeStars(string s) {
        string ans="";
        ans.reserve(s.length());
        for(char ch:s){
            if(ch=='*'){
                ans.pop_back();
            }
            else{
                ans.push_back(ch);
            }
        }
        return ans;
    }
};