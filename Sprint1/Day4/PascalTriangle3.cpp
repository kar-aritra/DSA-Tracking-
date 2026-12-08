// Pascal's Triangle III
// Given an integer n, return the first n (1-Indexed) rows of Pascal's triangle.

// In Pascal's triangle:

// The first row has one element with a value of 1.
// Each row has one more element in it than its previous row.
// The value of each element is equal to the sum of the elements directly above it when arranged in a triangle format.
// Example 1:
// Input: n = 4

// Output: [[1], [1, 1], [1, 2, 1], [1, 3, 3, 1]]

// Explanation: The Pascal's Triangle is as follows:

// 1

// 1 1

// 1 2 1

// 1 3 3 1

// 1st Row has its value set to 1.

// All other cells take their value as the sum of the values directly above them

// Example 2:
// Input: n = 5

// Output: [[1], [1, 1], [1, 2, 1], [1, 3, 3, 1], [1, 4, 6, 4, 1]]

// Explanation: The Pascal's Triangle is as follows:

// 1

// 1 1

// 1 2 1

// 1 3 3 1

// 1 4 6 4 1

// 1st Row has its value set to 1.

// All other cells take their value as the sum of the values directly above them




class Solution {
public:

    int answer1(vector<vector<int>> answer , int r , int c )
    {
        if(r==c)
        {
            return 1 ;
        }
        if(c>r || c<0)
        {
            return 0;
        }
        int ans= answer[r][c];
        return ans ;
    }

    vector<vector<int>> pascalTriangleIII(int n) {
        vector<int> ans ;
        ans.push_back(1);
        vector<vector<int >> answer ;
        answer.push_back(ans);
        for(int i=1; i<n;i++)
        {
            vector<int>ans1;
            for(int j=0;j<=i;j++)
            {
                // Pascal[r][c]=Pascal[r−1][c−1]+Pascal[r−1][c]
                int a = answer1(answer, i-1,j-1)+answer1(answer, i-1,j);
                ans1.push_back(a);
            }
            answer.push_back(ans1);
        }
        return answer;
    }
};