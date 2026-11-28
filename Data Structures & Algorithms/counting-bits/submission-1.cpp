class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res(n + 1); // make a list of n + 1 slots because we are including n
        for (int i = 0; i <= n; i++){ //loop from 0 to n
            res[i] = res[i >> 1] + (i & 1); 
        }
        return res;
    }
};


//The number of 1s in i is the number of 1s in i without its last bit, which we already know from earlier in the loop, PLUS the 1 if the last bit is 1 or plus 0 if the last bit is 0