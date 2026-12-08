// Pascal's Triangle II
// Given an integer r, return all the values in the rth row (1-indexed) in Pascal's Triangle in correct order.

// In Pascal's triangle:

// The first row has one element with a value of 1.
// Each row has one more element in it than its previous row.
// The value of each element is equal to the sum of the elements directly above it when arranged in a triangle format.
// Example 1:
// Input: r = 4

// Output: [1, 3, 3, 1]

// Explanation:

// The Pascal's Triangle is as follows:

// 1

// 1 1

// 1 2 1

// 1 3 3 1

// ....

// Thus the 4th row is [1, 3, 3, 1]

// Example 2:
// Input: r = 5

// Output: [1, 4, 6, 4, 1]

// Explanation:

// The Pascal's Triangle is as follows:

// 1

// 1 1

// 1 2 1

// 1 3 3 1

// 1 4 6 4 1

// ....

// Thus the 5th row is [1, 4, 6, 4, 1]



class Solution {
public:

    long long  nCr(int r , int c )
    {
        int p= r-c ;
        if(p>=c)
        {
            // c!
            long long  ans =1;
            for(int i=1;i<=c;i++)
            {
                ans = ans *i;
            }
            long long  ans1=1;
            for(int j=p+1; j<=r;j++)
            {
                ans1=ans1*j;
            }
            return ans1/ans;
        }
        else
        {
            long long  ans3=1;
            // p!
            for(int i=1; i<=p;i++)
            {
                ans3=ans3*i;
            }
            long long  ans4=1;
            for(int j=c+1; j<=r;j++)
            {
                ans4=ans4*j;
            }
            return ans4/ans3;
        }
        return 1;
    }
    vector<int> pascalTriangleII(int r) {

        vector<int> ans ;
        for(int i=1; i<=r;i++)
        {
            int answer =nCr(r-1,i-1);
            ans.push_back(answer);
        }
        return ans ;
    }
};