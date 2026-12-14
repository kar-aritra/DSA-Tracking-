// Print the matrix in spiral manner
// Given an M * N matrix, print the elements in a clockwise spiral manner.

// Return an array with the elements in the order of their appearance when printed in a spiral manner.

// Example 1:
// Input: matrix = [[1, 2, 3], [4 ,5 ,6], [7, 8, 9]]

// Output: [1, 2, 3, 6, 9, 8, 7, 4, 5]

// Explanation:

// The elements in the spiral order are 1, 2, 3 -> 6, 9 -> 8, 7 -> 4, 5

// Example 2:
// Input: matrix = [[1, 2, 3, 4], [5, 6, 7, 8]]

// Output: [1, 2, 3, 4, 8, 7, 6, 5]

// Explanation:

// The elements in the spiral order are 1, 2, 3, 4 -> 8, 7, 6, 5

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> answer ;
        int m = matrix.size();
        int n = matrix[0].size();
        int bottom =m-1;
        int right =n-1;
        int top=0; int left =0;
        int count =0;
        int total =m*n;
        while(count < total)
        {
            for(int i=top; i<=right; i++)
            {
                answer.push_back(matrix[top][i]);
                count ++;
            }
            top++;
            for(int j=top; j<=bottom;j++)
            {
                if(count< total)
                {
                    answer.push_back(matrix[j][right]);
                    count ++;
                }
            }
            right --;
            for(int k=right; k>=left; k--)
            {
                if(count<total)
                {
                    answer.push_back(matrix[bottom][k]);
                    count ++;
                }
            }
            bottom--;
            for(int l=bottom;l>=top;l--)
            {
                if(count<total)
                {
                    answer.push_back(matrix[l][left]);
                    count ++;
                }
            }
            left++;
        }
        return answer;
    }
};