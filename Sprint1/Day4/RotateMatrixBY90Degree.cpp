// Rotate matrix by 90 degrees
// Given an N * N 2D integer matrix, rotate the matrix by 90 degrees clockwise.

// The rotation must be done in place, meaning the input 2D matrix must be modified directly.

// sc - O(n), tc - O(n^2)
class Solution {
public:
    void rotateMatrix(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector< vector<int >> answer(n,vector<int>(m,0)) ;
        for(int i=0; i<matrix.size();i++)
        {
            for(int j=0; j<matrix[0].size();j++)
            {
                int a = matrix.size()-1-i;
                answer[j][a]=matrix[i][j];
            }
        }
        for(int i=0; i<matrix.size();i++)
        {
            for(int j=0; j<matrix[0].size();j++)
            {
                matrix[i][j]=answer[i][j];
            }
        }
    }
};

// sc - O(n), tc - O(n^2)

class Solution {
public:
    void rotateMatrix(vector<vector<int>>& matrix) {
        for(int i=0; i<matrix.size();i++)
        {
            for(int j=i+1; j<matrix[0].size();j++)
            {
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        for(int i=0; i<matrix.size();i++)
        {
            reverse(matrix[i].begin(),matrix[i].end());
        }
    }
};