class Solution {
private:
    void backtrack(vector<vector<int>> &ans, vector<int> &nums, vector<int> &temp, int idx, int sum, int target){
        if(idx == nums.size() || sum > target) return;
        if(sum == target){
            ans.push_back(temp);
            return;
        }

        backtrack(ans, nums, temp, idx + 1, sum, target);
        temp.push_back(nums[idx]);
        backtrack(ans, nums, temp, idx, sum + nums[idx], target);
        temp.pop_back();
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> temp = {};
        backtrack(ans, nums, temp, 0, 0, target);
        return ans;
    }
};
