class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> subset;
        backtrack(0, target, subset, nums);
        return res;
    }

    void backtrack(int i, int target, vector<int> &subset, vector<int> &nums){
        if(target == 0){
            res.push_back(subset);
            return;
        }

        if(i == nums.size() || target < 0){
            return;
        }

        subset.push_back(nums[i]);
        backtrack(i, target - nums[i], subset, nums);
        subset.pop_back();
        backtrack(i + 1, target, subset, nums);
    }
};
