class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        //input = uint32_t n
        //output = n with bits reversed

        uint32_t m1 = 0x00000001;
        uint32_t m2 = 0x80000000;
        uint32_t res = 0;
        uint32_t n_bits = sizeof(n)*8;
        int j = 0;
        for (int i = 1; i <= (n_bits/2); i++) {
            res |= ((n&m1)<<(n_bits - 1 - j));
            m1 <<= 1;
            res |= ((n&m2)>>(n_bits - 1 - j));
            m2 >>= 1;
            j+=2;
        }

        return res;
    }
};
