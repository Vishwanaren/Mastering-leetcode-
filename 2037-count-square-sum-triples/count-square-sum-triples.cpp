class Solution {
public:
    int countTriples(int n) {
        int count=0;
        for(int l=1;l<=n;l++){
            for(int r=1;r<=n;r++){
                int sum=(l*l+r*r);
                int num=sqrt(sum);
                if(num <=n && num*num==sum){
                    count++;
                }
            }
        }
        return count;
    }
};