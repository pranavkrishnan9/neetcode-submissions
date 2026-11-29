class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        //input = uint32_t n
        //output = n with bits reversed

        uint32_t m1 = 0x00000001;
        uint32_t m2 = 0x80000000;
        uint32_t res = 0;
        int shift = 31;
        for (int i = 0; i < (sizeof(n)*8)/2; i++) {
            res |= ((n&m1)<<shift);
            m1 <<= 1;
            res |= ((n&m2)>>shift);
            m2 >>= 1;
            shift -= 2;
        }

        return res;
    }
};
