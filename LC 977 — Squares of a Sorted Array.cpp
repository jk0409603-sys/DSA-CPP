// ### LC 977 — Squares of a Sorted Array (Easy)

// **Pattern:** Two pointers from both ends, fill result from back.

// **Flow:**
// 1. left=0, right=n-1, pos=n-1
// 2. While left <= right:
//    - Compare nums[left]² and nums[right]²
//    - Bigger one → ans[pos]
//    - Move that pointer inward
//    - pos--
// 3. Return ans

// **Key insight:** Biggest square is always at one of the two ends.

// **Complexity:** Time O(n) | Space O(n)


class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
       int n=nums.size();
       vector<int> ans(n);
       int left=0;
       int right=n-1;
       int pos=n-1;
       while(left<=right)
       {
        int leftsq=nums[left]*nums[left];
        int rightsq=nums[right]*nums[right];
        if(leftsq>rightsq)
        {
            ans[pos]=leftsq;
            left++;
        }
        else
        {
            ans[pos]=rightsq;
            right--;
        }
        pos--;
       }
       return ans;
    }
};