class Solution {
public:
    int hammingWeight(uint32_t n) {
        uint32_t mask = 1;
        uint32_t count = 0;
        while (n > 0) {
            if ((n & mask) == 1) { 
                count++;
            }
            n>>=1;
        }
        return count;
    }
};
