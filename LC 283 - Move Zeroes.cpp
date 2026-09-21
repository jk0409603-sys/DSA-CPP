// Problem: LC 283 - Move Zeroes
// Link: https://leetcode.com/problems/move-zeroes/
// Approach: Copy non-zeros to front, then fill rest with zeros
// Time: O(n) | Space: O(1)
// Date: 2026-09-21

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i = 0;
        for (int j = 0; j < nums.size(); j++) {
            if (nums[j] != 0) {
                swap(nums[i], nums[j]);
                i++;
            }
        }
    }
};