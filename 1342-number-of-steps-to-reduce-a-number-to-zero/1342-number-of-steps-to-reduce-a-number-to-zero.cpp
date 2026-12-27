class Solution {
public:
    int numberOfSteps(int num) {
        int x = num;
        int step = 0;

        while (x != 0) {
            if(x % 2 == 0){
                x = x / 2;
                step++;
            }
            else {
                x = x - 1;
                step++;
            }
        } 

        return step;
    }
};