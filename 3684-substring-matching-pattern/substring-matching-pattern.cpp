class Solution {
public:
    bool hasMatch(string s, string p) {
        int star=p.find('*');
        string left=p.substr(0,star);
        string right=p.substr(star+1);
        int pos1=s.find(left);
        if(pos1==-1){
            return false;
        }
        int pos2=s.find(right,pos1+left.size());
        return pos2!=-1;
    }
};