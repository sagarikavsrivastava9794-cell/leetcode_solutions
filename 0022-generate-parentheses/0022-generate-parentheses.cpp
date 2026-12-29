class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string current = "";

        function<void(int, int)> backtrack = [&](int open, int close) {

            // If all parentheses are used
            if (current.length() == 2 * n) {
                ans.push_back(current);
                return;
            }

            // Add opening bracket
            if (open < n) {
                current.push_back('(');
                backtrack(open + 1, close);
                current.pop_back();
            }

            // Add closing bracket only when valid
            if (close < open) {
                current.push_back(')');
                backtrack(open, close + 1);
                current.pop_back();
            }
        };

        backtrack(0, 0);
        return ans;
    }
};