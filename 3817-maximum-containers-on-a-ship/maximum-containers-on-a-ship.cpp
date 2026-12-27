class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int deck=0;
        while(maxWeight>=w && deck<(n*n)){
            maxWeight-=w;
            deck++;
        }
        return deck;
    }
};