// Union of two sorted arrays
// Given two sorted arrays nums1 and nums2, return an array that contains the union of these two arrays. The elements in the union must be in ascending order.

// The union of two arrays is an array where all values are distinct and are present in either the first array, the second array, or both.

// Example 1:
// Input: nums1 = [1, 2, 3, 4, 5], nums2 = [1, 2, 7]

// Output: [1, 2, 3, 4, 5, 7]

// Explanation:

// The elements 1, 2 are common to both, 3, 4, 5 are from nums1 and 7 is from nums2

// Example 2:
// Input: nums1 = [3, 4, 6, 7, 9, 9], nums2 = [1, 5, 7, 8, 8]

// Output: [1, 3, 4, 5, 6, 7, 8, 9]

// Explanation:

// The element 7 is common to both, 3, 4, 6, 9 are from nums1 and 1, 5, 8 is from nums2

// Example 3:
// Input: nums1 = [3, 4, 4, 4], nums2 = [6, 7, 7]c

class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans ;
        int i =0; 
        int j=0;

        if(nums1.size() > 0 && nums2.size() > 0 && nums1[nums1.size()-1]<nums2[0])
        {
            while(i<nums1.size())
            {
                if(i==0 || (nums1[i]!=nums1[i-1]))
                {
                    ans.push_back(nums1[i]);
                }
                i++;
            }
            while(j<nums2.size())
            {
                if(j==0 || (nums2[j]!=nums2[j-1]))
                {
                    ans.push_back(nums2[j]);
                }
                j++;
            }
        }

        else if (nums1.size() > 0 && nums2.size() > 0 && nums2[nums2.size()-1]<nums1[0])
        {
            while(j<nums2.size())
            {
                if(j==0 || (nums2[j]!=nums2[j-1]))
                {
                    ans.push_back(nums2[j]);
                }
                j++;
            }
            while(i<nums1.size())
            {
                if(i==0 || (nums1[i]!=nums1[i-1]))
                {
                    ans.push_back(nums1[i]);
                }
                i++;
            }
        }

        else 
        {
            while(i<nums1.size() && j<nums2.size())
            {
                if(nums1[i]==nums2[j])
                {
                    if(ans.empty() || ans.back()!=nums1[i])
                    {
                        ans.push_back(nums1[i]);
                    }
                    i++;j++;
                }
                else if(nums1[i]<nums2[j])
                {
                    if(ans.empty() || ans.back()!=nums1[i])
                    {
                        ans.push_back(nums1[i]);
                    }
                    i++;
                }
                else
                {
                    if(ans.empty() || ans.back()!=nums2[j])
                    {
                        ans.push_back(nums2[j]);
                    }
                    j++;
                }
            }

            if(i!=nums1.size())
            {
                while(i<nums1.size())
                {
                    if(ans.empty() || ans.back()!=nums1[i])
                    {
                        ans.push_back(nums1[i]);
                    }
                    i++;
                }
            }

            if(j!=nums2.size())
            {
                while(j<nums2.size())
                {
                    if(ans.empty() || ans.back()!=nums2[j])
                    {
                        ans.push_back(nums2[j]);
                    }
                    j++;
                }
            }
        }

        return ans ;
    }
};



// another apporoach 

class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        int i=0;
        int j=0;
        vector<int> answer ;
        int count =0;
        while(i<nums1.size() && j<nums2.size())
        {
            if(nums1[i]>nums2[j])
            {
                if(count ==0)
                {
                    answer.push_back(nums2[j++]);
                    count ++;
                }
                else
                {
                    if(nums2[j]==answer[count-1])
                    {
                        j++;
                    }
                    else
                    {
                        answer.push_back(nums2[j++]);
                        count ++;
                    }
                }
            }
            else if( nums1[i]<nums2[j])
            {
                if(count ==0 )
                {
                    answer.push_back(nums1[i++]);
                    count ++;
                }
                else
                {
                    if(nums1[i]==answer[count-1])
                    {
                        i++;
                    }
                    else
                    {
                        answer.push_back(nums1[i++]);
                        count ++;
                    }
                }
            }
            else
            {
                if(count ==0)
                {
                    answer.push_back(nums1[i++]);
                    count ++;
                }
                else 
                {
                    if(nums1[i]==answer[count-1])
                    {
                        i++;
                    }
                    else
                    {
                        answer.push_back(nums1[i++]);
                        count ++;
                    }
                }
                j++;
            }
        }

        
        while(i<nums1.size())
        {
            if(count ==0)
            {
                answer.push_back(nums1[i++]);
                count ++;
            }
            else
            {
                if(nums1[i]==answer[count-1])
                {
                    i++;
                }
                else
                {
                    answer.push_back(nums1[i++]); 
                    count++;    
                }
            }
        }
         
        while(j<nums2.size())
        {
            if(count ==0)
            {
                answer.push_back(nums2[j++]);
                count ++;
            }
            else
            {
                if(nums2[j]==answer[count-1])
                {
                    j++;
                }
                else
                {
                    answer.push_back(nums2[j++]); 
                    count++;    
                }
            }
        }
        
        return answer;
    }
};