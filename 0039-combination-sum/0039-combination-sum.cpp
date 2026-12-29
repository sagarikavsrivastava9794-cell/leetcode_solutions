
class Solution {
public:
    vector<vector<int>> ans;
    vector<int> current;

    void solve(vector<int>& candidates, int target, int index) {
        // Target achieved
        if (target == 0) {
            ans.push_back(current);
            return;
        }

        // No more candidates
        if (index == candidates.size()) {
            return;
        }

        // Include current candidate
        if (candidates[index] <= target) {
            current.push_back(candidates[index]);

            // Same index because reuse is allowed
            solve(candidates, target - candidates[index], index);

            current.pop_back();
        }

        // Exclude current candidate
        solve(candidates, target, index + 1);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        ans.clear();
        current.clear();

        solve(candidates, target, 0);

        return ans;
    }
};
