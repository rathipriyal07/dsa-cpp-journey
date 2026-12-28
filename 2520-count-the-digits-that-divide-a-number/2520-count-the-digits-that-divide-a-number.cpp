class Solution {
public:
    int countDigits(int num) {
        int count = 0;
        int temp = num;
        while (num != 0){
            int digit = num % 10;
            if( temp % digit == 0){
                count = count + 1;
            }
            num = num / 10;
        }
        
        return count;
    }
};