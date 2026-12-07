// Majority Element-I
// Given an integer array nums of size n, return the majority element of the array.

// The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.

// Example 1:
// Input: nums = [7, 0, 0, 1, 7, 7, 2, 7, 7]

// Output: 7

// Explanation:

// The number 7 appears 5 times in the 9 sized array

// Example 2:
// Input: nums = [1, 1, 1, 2, 1, 2]

// Output: 1

// Explanation:

// The number 1 appears 4 times in the 6 sized array

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        if(nums.size()==1)
        {
            return nums[0];
        }
        sort(nums.begin(),nums.end());
        int count =1;
        int majo= nums.size()/2 +1;
        int pos =0;
        int ans =0;
        for(int i=1; i<nums.size();i++)
        {
            if(nums[pos]==nums[i])
            {
                count ++;
                if(count >=majo)
                {
                    ans=nums[i];
                    break;
                }
            }
            else
            {
                count =1;
                pos = i;
            }
        }
        return ans ;
    }
};