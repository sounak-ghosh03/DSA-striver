/*QUESTION: https://leetcode.com/problems/single-number/description/
Given a non-empty array of integers nums, every element appears twice except for one. Find that single one.
You must implement a solution with a linear runtime complexity and use only constant extra space.

Example 1:
Input: nums = [2,2,1]
Output: 1

Example 2:
Input: nums = [4,1,2,1,2]
Output: 4


Approach: 
-- Perform XOR operation on all the numbers
-- The double elements will get cancelled out and the single element remains
*/
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int xr = 0;
        for(int i = 0; i < nums.size(); i++) {
            xr = xr ^ nums[i];
        }
        return xr;
    }
};