// Problem: LC 27 - Remove Element
// Link: https://leetcode.com/problems/remove-element/
// Approach: Two pointers - copy non-val elements to front
// Time: O(n) | Space: O(1)
// Date: 2026-09-21

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int i = 0;
        for (int j = 0; j < nums.size(); j++) {
            if (nums[j] != val) {
                nums[i] = nums[j];
                i++;
            }
        }
        return i;
    }
};