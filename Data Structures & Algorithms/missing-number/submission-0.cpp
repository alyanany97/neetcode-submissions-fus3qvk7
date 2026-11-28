class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int res = n; //already initialize res with n incase the answer happens to be index n which has no actual array slot and n is included. 
        for(int i = 0; i < n; i++){
            res ^= i ^ nums[i]; 
        }
        return res;
    }
};


//XOR the index with its value because duplicates cancel out. XOR that to the res because XOR doesnt care abt order. 