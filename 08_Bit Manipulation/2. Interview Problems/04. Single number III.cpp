/*QUESTION: https://leetcode.com/problems/single-number-iii/description/
Given an integer array nums, in which exactly two elements appear only once and all the other elements appear exactly twice. Find the two elements that appear only once. You can return the answer in any order.
You must write an algorithm that runs in linear runtime complexity and uses only constant extra space.

 
Example 1:
Input: nums = [1,2,1,3,2,5]
Output: [3,5]
Explanation:  [5, 3] is also a valid answer.

Example 2:
Input: nums = [-1,0]
Output: [-1,0]

Example 3:
Input: nums = [0,1]
Output: [1,0]
*/

// using hashing

vector<int> singleNumber(vector<int> &nums)
{
    vector<int> ans;
    map<int, int> mpp;

    for (int i = 0; i < nums.size(); i++)
    {
        mpp[nums[i]]++;
    }

    for (auto it : mpp)
    {
        if (it.second == 1)
            ans.push_back(it.first);
    }

    return ans;
}

// optimal using bucket concept
class Solution
{
public:
    vector<int> singleNumber(vector<int> &nums)
    {
        long xr = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++)
        {
            xr = xr ^ nums[i];
        }
        int rightmost = (xr & (xr - 1)) ^ xr;
        int b1 = 0, b2 = 0;
        for (int i = 0; i < n; i++)
        {
            if (nums[i] & rightmost)
                b1 = b1 ^ nums[i];
            else
                b2 = b2 ^ nums[i];
        }
        return {b1, b2};
    }
};