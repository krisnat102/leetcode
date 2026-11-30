class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int mid, left = 0, right = matrix.size() * matrix[0].size() - 1;

        while (left <= right){
            mid = left + (right - left) / 2;

            if (matrixIndex(matrix, mid) == target) return true;
            else if (matrixIndex(matrix, mid) > target) right = mid - 1;
            else left = mid + 1;
        }

        return false;
    }

    int matrixIndex(vector<vector<int>>& matrix, int pos){
        if (pos == 0) return matrix[0][0];

        return matrix[pos / matrix[0].size()] [pos %  matrix[0].size()];
    }
};