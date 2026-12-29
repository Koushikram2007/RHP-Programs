
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int lc = matrix[0].size() - 1;
        int lt = 0, rt = matrix.size() - 1;

        while (lt <= rt) {
            int mid = lt + (rt - lt) / 2;

            if (matrix[mid][0] <= target &&
                matrix[mid][lc] >= target) {

                return binary_search(
                    matrix[mid].begin(),
                    matrix[mid].end(),
                    target
                );
            }
            else if (matrix[mid][0] > target) {
                rt = mid - 1;
            }
            else {
                lt = mid + 1;
            }
        }

        return false;
    }
};
