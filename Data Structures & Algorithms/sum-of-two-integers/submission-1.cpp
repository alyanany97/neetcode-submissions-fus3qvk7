class Solution {
public:
    int getSum(int a, int b) {

        while(b != 0){
            unsigned carry = (a & b); //unsigned so we can shift safely
            a = a ^ b;
            carry <<= 1; //super important remember to shift the carry left 1
            b = int(carry); //now use b to store the carries
        }
        return a;
    }
};


// carry has the AND structure
//actual digit written has the XOR structure

