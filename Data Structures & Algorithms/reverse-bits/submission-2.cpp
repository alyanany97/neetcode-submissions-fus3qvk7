class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t res = 0;
        for(int i = 0; i < 32; i++){
            res = (res << 1) + (n & 1); 
            n >>= 1;
        }
        return res;
    }
};


//shift the res in binary to make room for the new bit to be inserted into res in the rightmost position, the bit inserted is the last bit of n. 
// and then since we already took that last bit we need to shift the bits of n to the right once to get to the next bit. 