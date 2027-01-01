class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        bool freq1[101]={false};
        bool freq2[101]={false};
        for(int x:nums1){freq1[x]=true;}
        for(int x:nums2){freq2[x]=true;}
        int ans1=0,ans2=0;
        for(int x:nums1)if(freq2[x]){ans1++;}
        for(int x:nums2)if(freq1[x]){ans2++;}
        return {ans1,ans2};
    }
};