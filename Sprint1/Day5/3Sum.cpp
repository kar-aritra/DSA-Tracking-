// 3 Sum
// Given an integer array nums. Return all triplets such that:

// i != j, i != k, and j != k
// nums[i] + nums[j] + nums[k] == 0.
// Notice that the solution set must not contain duplicate triplets. One element can be a part of multiple triplets. The output and the triplets can be returned in any order.

// Example 1:
// Input: nums = [2, -2, 0, 3, -3, 5]

// Output: [[-2, 0, 2], [-3, -2, 5], [-3, 0, 3]]

// Explanation:

// nums[1] + nums[2] + nums[0] = 0

// nums[4] + nums[1] + nums[5] = 0

// nums[4] + nums[2] + nums[3] = 0

// Example 2:
// Input: nums = [2, -1, -1, 3, -1]

// Output: [[-1, -1, 2]]

// Explanation:

// nums[1] + nums[2] + nums[0] = 0

// Note that we have used two -1s as they are separate elements with different indexes

// But we have not used the -1 at index 4 as that would create a duplicate triplet



// tc exceeded 

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // 3 pointer 
        vector<vector<int>> answer;
        int i =0;
        while(i<nums.size()-2)
        {
            int j=i+1 ;
            while(j<nums.size()-1)
            {
                int k = j+ 1 ;
                while(k<nums.size())
                {
                    int sum = nums[i]+nums[j]+nums[k];
                    if(sum==0)
                    {
                        vector<int>ans;
                        ans.push_back(nums[i]);
                        ans.push_back(nums[j]);
                        ans.push_back(nums[k]);
                        answer.push_back(ans);
                    }
                    k++;
                }
                j++;
            }
            i++;
        }
        // sorting works in 2 d array and thats how we erase duplicates
        sort(answer.begin(),answer.end());
        answer.erase(unique(answer.begin(),answer.end()),answer.end());
        return answer;
    }
};

// have to do set , hashing , hashset