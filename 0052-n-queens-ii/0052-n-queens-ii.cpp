class Solution {
public:
    int totalNQueens(int n) {
        int count = 0;

        vector<bool> cols(n, false);
        vector<bool> diag1(2 * n - 1, false);
        vector<bool> diag2(2 * n - 1, false);

        function<void(int)> backtrack = [&](int row) {
            if (row == n) {
                count++;
                return;
            }

            for (int col = 0; col < n; col++) {
                int d1 = row - col + n - 1;
                int d2 = row + col;

                if (cols[col] || diag1[d1] || diag2[d2])
                    continue;

                cols[col] = true;
                diag1[d1] = true;
                diag2[d2] = true;

                backtrack(row + 1);

                cols[col] = false;
                diag1[d1] = false;
                diag2[d2] = false;
            }
        };

        backtrack(0);
        return count;
    }
};