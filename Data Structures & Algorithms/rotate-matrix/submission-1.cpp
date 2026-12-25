class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        //reverse vertically (first--> last)
        for(int i=0; i<n/2; i++)
        {
            //swap using temp
            vector<int> temp = matrix[i];
            matrix[i] = matrix[n-i-1];
            matrix[n-i-1] = temp; 
        }

        //transpose of reversed matrix
        for(int i=0; i<n; i++)
        {
            // if this loop is iterated twice then swap will happen twice making the matrix same as 
            // earlier
            for(int j=i+1; j<n; j++)
            {
                int temp = matrix[i][j];
                matrix[i][j] = matrix[j][i];
                matrix[j][i] = temp;
            }
        }
    }
};
