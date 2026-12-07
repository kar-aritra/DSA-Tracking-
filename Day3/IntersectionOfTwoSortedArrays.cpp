// Intersection of two sorted arrays
// Given two sorted arrays, nums1 and nums2, return an array containing the intersection of these two arrays. Each element in the result must appear as many times as it appears in both arrays; that is, if an element appears x times in nums1 and y times in nums2, it should appear min(x, y) times in the result.

// The intersection of two arrays is an array where all values are present in both arrays. Since both input arrays are sorted, the resulting intersection array should also be in sorted order.

// Example 1:
// Input: nums1 = [1, 2, 2, 3, 5], nums2 = [1, 2, 7]

// Output: [1, 2]

// Explanation:

// The elements 1, 2 are the only elements present in both nums1 and nums2

// Example 2:
// Input: nums1 = [1, 2, 2, 3, 3, 3], nums2 = [2, 3, 3, 4, 5, 7]

// Output: [2, 3, 3]

// Explanation:

// The element 2 appears in both arrays only one time.

// The element 3 appears in both arrays two times so we add element 3 equal to its number of occurrences.


class Solution {
public:
    vector<int> intersectionArray(vector<int>& nums1, vector<int>& nums2) {
        int a = nums1.size(); int b = nums2.size();
        vector<int> ans ;
        int i =0; int j =0;
        while(i < a && j < b)
        {
            if(nums1[i]==nums2[j])
            {
                ans.push_back(nums1[i]);
                i++;j++;
            }
            else if(nums1[i]<nums2[j])
            {
                i++;
            }
            else
            {
                j++;
            }
        }
        return ans ;
    }
};