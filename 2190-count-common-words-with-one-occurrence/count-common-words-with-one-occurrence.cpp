class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string,int>words1map;
        unordered_map<string,int>words2map;
        for(const string& str:words1){
            words1map[str]++;
        }
        for(const string& str:words2){
            words2map[str]++;
        }
        int count=0;
        for(const auto& [word,freq]:words1map){
            if(freq==1 && words2map.count(word) && words2map[word]==1){
                count++;
            }
        }
        return count;
    }
};