class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        while(n != 0){
            count += n & 1;// n & 1 keeps only the last bit (1 or 0), so this adds 1 when the last bit also 1 or 0 when the last bit of n is 0
            n >>= 1; // stop once every 1-bit has been shifted out
        }
        return count;
    }
};

//Time = O(1) because input is just one number
//Space = O(1) just storing count
