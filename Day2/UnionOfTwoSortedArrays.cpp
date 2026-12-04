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