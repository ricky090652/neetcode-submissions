class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> subset;
        dfs(0, subset, nums, target);
        return res;
    }

    void dfs(int i, vector<int> &subset, vector<int> &nums, int target){
        if(target == 0){
            res.push_back(subset);
            return;
        }
        if(i >= nums.size() || target < 0){
            return;
        }

        subset.push_back(nums[i]);
        dfs(i, subset, nums, target - nums[i]);
        subset.pop_back();
        dfs(i + 1, subset, nums, target);
    }
};
