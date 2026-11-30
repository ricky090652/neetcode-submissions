class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end()); // 1. 先排序
        vector<int> subset;
        dfs(0, subset, candidates, target);
        return res;
    }

    void dfs(int i, vector<int> &subset, vector<int> &nums, int target) {
        if (target == 0) {
            res.push_back(subset);
            return;
        }
        if (i >= nums.size() || target < 0) {
            return;
        }

        // 選擇 nums[i]
        subset.push_back(nums[i]);
        dfs(i + 1, subset, nums, target - nums[i]);
        subset.pop_back();

        // 不選 nums[i]：直接跳過所有與 nums[i] 相同的數字，避免產生重複組合
        while (i + 1 < nums.size() && nums[i] == nums[i + 1]) {
            i++;
        }
        dfs(i + 1, subset, nums, target);
    }
};