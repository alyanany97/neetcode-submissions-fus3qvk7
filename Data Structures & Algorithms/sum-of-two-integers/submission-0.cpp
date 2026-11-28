class Solution {
public:
    int getSum(int a, int b) {
        while(b != 0){
            unsigned carry = (unsigned)(a & b) << 1; 
            a = a ^ b;
            b = (int)carry;
        }
        return a;
    }
};

//at first b holds the second number after it hold the carries left. 
//carry is the result of a AND b and then we need to shift the carry left to the column it actually belongs to
//XOR gives the sum bits without the carries. and AND shifted left gives the carries. 

//THIS IS A RIPPLE CARRY ADDER in SOFTWARE
