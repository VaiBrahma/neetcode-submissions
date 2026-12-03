class Solution {
private:
    void backtrack(vector<vector<int>> &ans, vector<int> &nums, vector<int> &temp, int idx, int target){
        if(target == 0){
            ans.push_back(temp);
            return;
        }

        if(idx == nums.size() || target < 0) return;

        temp.push_back(nums[idx]);
        backtrack(ans, nums, temp, idx, target - nums[idx]);
        temp.pop_back();

        backtrack(ans, nums, temp, idx + 1, target);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> temp = {};
        backtrack(ans, nums, temp, 0, target);
        return ans;
    }
};
