class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;
        for(int num : nums){
            result ^= num; // every number that appeared twice cancelled itself out because XOR twice is like an UNDO. only the single number is left
            //XOR doesnt care abt the order the numbers are XOR'ed in
            //XOR a number with itself, gives 0 because XOR is only 1 when
            //the two bits are diff. 
        }
        return result;
    }
};
