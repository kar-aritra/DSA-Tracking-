// Pascal's Triangle I
// Given two integers r and c, return the value at the rth row and cth column (1-indexed) in a Pascal's Triangle.

// In Pascal's triangle:

// The first row contains a single element 1.
// Each row has one more element than the previous row.
// Every row starts and ends with 1.
// For all interior elements (i.e., not at the ends), the value at position (r, c) is computed as the sum of the two elements directly above it from the previous row:

// Pascal[r][c]=Pascal[r−1][c−1]+Pascal[r−1][c]
// where indexing is 1-based



// tc exceeded 

class Solution {
public:

    int answer(int r , int c )
    {
        if(r==c)
        {
            return 1 ;
        }
        if(c>r || c<=0)
        {
            return 0;
        }
        int ans;
        ans= answer(r-1,c-1) + answer(r-1,c);
        return ans;
    }
    int pascalTriangleI(int r, int c) {
        int p =answer(r,c);
        return p;
    }
};


// p&c way 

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
    int pascalTriangleI(int r, int c) {
        int ans = nCr(r-1,c-1);
        return ans ;
    }
};