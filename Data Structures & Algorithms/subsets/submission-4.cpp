class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> subset;
        backtrack(0, subset, nums);
        return res;
    }

    void backtrack(int i, vector<int> &subset, vector<int> &nums){
        if(i == nums.size()){
            res.push_back(subset);
            return;
        }
        
        subset.push_back(nums[i]);
        backtrack(i + 1, subset, nums);
        subset.pop_back();
        backtrack(i + 1, subset, nums);
    }
};
