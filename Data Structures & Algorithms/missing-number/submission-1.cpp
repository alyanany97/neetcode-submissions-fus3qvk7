class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int res = nums.size(); // MUST HAVE THIS

        for(int i = 0; i < nums.size(); i++){
            res ^= nums[i] ^ i;
        }
        return res;
    }
};
