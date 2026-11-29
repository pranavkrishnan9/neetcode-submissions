class Solution {
public:
    bool isPowerOfTwo(int n) {
        //input = signed int n
        //output = true if n is a power of 2, false otherwise
        int count_ones = 0;
        while (n >= 1) {
            if ((n & 1) == 1) {
                count_ones++;
            }
            n>>=1;
        }
        if (count_ones != 1) {
            return false;
        }
        return true;
    }
};