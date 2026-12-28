class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int>st;
        int nge[10001];
        vector<int>ans;

        for(int i=nums2.size()-1;i>=0;i--){
            int x=nums2[i];
            while(!st.empty() && st.top()<=x){
                st.pop();
            }
            if(!st.empty()){
                nge[x]=st.top();
            }
            else{nge[x]=-1;}
            st.push(x);
        }
        for(int x:nums1){
            ans.push_back(nge[x]);
        }
        return ans;
    }
};