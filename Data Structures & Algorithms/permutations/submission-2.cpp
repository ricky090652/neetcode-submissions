class Solution {
    vector<vector<int>> res;
    
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> subset;
        vector<int> mark(nums.size(), false);
        backtrack(subset, nums, mark);
        return res;
    }

    void backtrack(vector<int> subset, vector<int> nums, vector<int> &mark){
        if(subset.size() == nums.size()){
            res.push_back(subset);
            return;
        }
        for(int i = 0; i < nums.size(); i++){
            if(!mark[i]){
                subset.push_back(nums[i]);
                mark[i] = true;
                backtrack(subset, nums, mark);
                subset.pop_back();
                mark[i] = false;
            }
        }
    }
};
