class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;

        function<void(int)> backtrack = [&](int start) {
            if (start == nums.size()) {
                result.push_back(nums);
                return;
            }

            for (int i = start; i < nums.size(); i++) {
                swap(nums[start], nums[i]);
                backtrack(start + 1);
                swap(nums[start], nums[i]);
            }
        };

        backtrack(0);
        return result;
    }
};