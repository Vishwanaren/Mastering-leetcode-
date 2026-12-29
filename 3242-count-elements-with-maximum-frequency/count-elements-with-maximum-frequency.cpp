class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int freq[101]={0};
        int maxfreq=0;
        int total=0;
        for(int x:nums){
            freq[x]++;
            if(freq[x]>maxfreq){
                maxfreq=freq[x];
                total=maxfreq;
            }
            else if(freq[x]==maxfreq){
                total+=maxfreq;
            }
        }
        return total;
    }
};