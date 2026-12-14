class Solution {
public:
    vector<int> constructRectangle(int area) {
        int L = 0;
        int W = sqrt(area);
        while(W>=1){
            if(area % W == 0){
                L = area/W;
                break;
            }
            W--;
        }
        return {L, W};
    }
};