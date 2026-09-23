// Problem: LC 88 - Merge Sorted Array
// Link: https://leetcode.com/problems/merge-sorted-array/
// Approach: Back-fill from end using 3 pointers (i, j, k)
// Time: O(m+n) | Space: O(1)
// Date: 2026-09-23

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int>ans;
        for(int i=0;i<m;i++)
        {
             ans.push_back(nums1[i]);
        }
        for(int i=0;i<n;i++)
        {
             ans.push_back(nums2[i]);
        }
        sort(ans.begin(),ans.end());
        for(int i=0;i<ans.size();i++)
        {
            nums1[i]=ans[i];
        }
    }
};