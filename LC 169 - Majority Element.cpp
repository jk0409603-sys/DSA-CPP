// Problem: LC 169 - Majority Element
// Link: https://leetcode.com/problems/majority-element/
// Approach: Boyer-Moore Voting Algorithm - cancel different elements
// Time: O(n) | Space: O(1)
// Date: 2026-09-23

class Solution
{
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> count;
        int n=nums.size();
        for(int num:num)
        {
            count[nums]++;
            if(count[nums]>2/n)
        return num;
        }
       return -1; 
}
}