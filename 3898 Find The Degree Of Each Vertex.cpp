class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        int size = matrix.size();

        vector<int> degrees(size);

        for(int i = 0; i < size; i++) {
            int sum = 0;

            for(int j = 0; j < size; j++) {
                sum += matrix[i][j];
            }

            degrees[i] = sum;
        }

        return degrees;
    }
};