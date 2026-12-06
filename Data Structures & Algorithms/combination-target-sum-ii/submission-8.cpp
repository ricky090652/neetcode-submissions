class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> subset;
        backtrack(0, target, subset, candidates);
        return res;
    }

    void backtrack(int i, int target, vector<int> &subset, vector<int> &nums){
        if(target == 0){
            res.push_back(subset);
            return;
        }

        if(i == nums.size() || target < 0) return;

        subset.push_back(nums[i]);
        backtrack(i + 1, target - nums[i], subset, nums);
        subset.pop_back();

        while(i + 1 < nums.size() && nums[i] == nums[i + 1]){
            i++;
        }
        backtrack(i + 1, target, subset, nums);
    }
};
