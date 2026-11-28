class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res(n + 1); // make a list of n + 1 slots because we are including n
        for (int i = 0; i <= n; i++){ 
            res[i] = res[i >> 1] + (i & 1);
        }
        return res;
    }
};
