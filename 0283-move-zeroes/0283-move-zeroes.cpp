class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int seat = 0;   // where the next non-zero goes

    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] != 0) {
            swap(nums[i], nums[seat]);
            seat++;
    }
    }
    }
};