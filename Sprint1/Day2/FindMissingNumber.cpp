// Find missing number
// Given an integer array of size n containing distinct values in the range from 0 to n (inclusive), return the only number missing from the array within this range.

// Example 1:
// Input: nums = [0, 2, 3, 1, 4]

// Output: 5

// Explanation:

// nums contains 0, 1, 2, 3, 4 thus leaving 5 as the only missing number in the range [0, 5]

// Example 2:
// Input: nums = [0, 1, 2, 4, 5, 6]

// Output: 3

// Explanation:

// nums contains 0, 1, 2, 4, 5, 6 thus leaving 3 as the only missing number in the range [0, 6]

// Example 3:
// Input: nums = [1, 3, 6, 4, 2, 5]




class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans =nums.size();
        for(int i=0; i<nums.size();i++)
        {
            if(nums[i]!=i)
            {
                ans =i;
                break;
            }
        }
        return ans ;
    }
};