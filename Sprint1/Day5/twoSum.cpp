// Two Sum
// Given an array of integers nums and an integer target. Return the indices(0 - indexed) of two elements in nums such that they add up to target.

// Each input will have exactly one solution, and the same element cannot be used twice. Return the answer in any order.

// Example 1:
// Input: nums = [1, 6, 2, 10, 3], target = 7

// Output: [0, 1]

// Explanation:

// nums[0] + nums[1] = 1 + 6 = 7

// Example 2:
// Input: nums = [1, 3, 5, -7, 6, -3], target = 0

// Output: [1, 5]

// Explanation:

// nums[1] + nums[5] = 3 + (-3) = 0

class Solution {
public:

    void ans(vector<int> & answer, vector<int> nums , int target)
    {
        sort(nums.begin(),nums.end());
        int target1;
        for(int i=0; i<nums.size();i++)
        {
            target1=target-nums[i];
            int start = i+1;
            int end = nums.size()-1;
            int mid;
            while(start <=end)
            {
                mid = start +(end - start )/2;
                if(nums[mid] == target1)
                {
                    answer.push_back(nums[i]);
                    answer.push_back(target1);
                    break;
                }
                else if(nums[mid]<target1)
                {
                    start=mid+1;
                }
                else
                {
                    end = mid -1;
                }
            }
        }
    }
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> answer;
        ans(answer,nums,target);
        vector<int>answer1;
        for(int i=0; i<nums.size();i++)
        {
            if(nums[i]==answer[0])
            {
                answer1.push_back(i);
            }
            else if(nums[i]==answer[1])
            {
                answer1.push_back(i);
            }
        }
        return answer1;
    }
};