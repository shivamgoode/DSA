class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        int total_size = m * n;

        int rowstart = 0;
        int rowend = n - 1;
        int colstart = 0;
        int colend = m - 1;

        int count = 0;
        vector<int> ans;

        while (count < total_size) {

            // 1. Left to right
            for (int i = colstart; i <= colend; i++) {
                ans.push_back(matrix[rowstart][i]);
                count+=1;
            }
            rowstart++;

            if (count == total_size) break;

            // 2. Top to bottom
            for (int i = rowstart; i <= rowend; i++) {
                ans.push_back(matrix[i][colend]);
                count++;
            }
            colend--;

            if (count == total_size) break;

            // 3. Right to left
            for (int i = colend; i >= colstart; i--) {
                ans.push_back(matrix[rowend][i]);
                count++;
            }
            rowend--;

            if (count == total_size) break;

            // 4. Bottom to top
            for (int i = rowend; i >= rowstart; i--) {
                ans.push_back(matrix[i][colstart]);
                count++;
            }
            colstart++;

            if (count == total_size) break;
        }

        return ans;
    }
};