class Solution {
public:
    int countPoints(string rings) {
        bool Blue[10]={false};
        bool Red[10]={false};
        bool Green[10]={false};
        
        for(int i=0;i<rings.size();i+=2){
            char color=rings[i];
            int rod=rings[i+1]-'0';
            if(color=='B'){
                Blue[rod]=true;
            }
            else if(color=='R'){
                Red[rod]=true;
            }
            else{
                Green[rod]=true;
            }
        }
        int count=0;
        for(int i=0;i<10;i++){
            if(Blue[i]==true && Red[i]==true && Green[i]==true){
                count++;
            }
        }
        return count;
    }
};