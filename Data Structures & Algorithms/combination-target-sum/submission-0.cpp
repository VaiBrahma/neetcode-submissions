class Solution {
private:
    void backtrack(map<vector<int>, int> &ans, vector<int> &nums, vector<int> &temp, int idx, int sum, int target){
        if(idx == nums.size() || sum > target) return;
        if(sum == target){
            if(ans.find(temp) == ans.end())
                ans[temp]++;
            return;
        }

        backtrack(ans, nums, temp, idx + 1, sum, target);
        temp.push_back(nums[idx]);
        backtrack(ans, nums, temp, idx + 1, sum + nums[idx], target);
        backtrack(ans, nums, temp, idx, sum + nums[idx], target);
        temp.pop_back();
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        map<vector<int>, int> mp;
        vector<int> temp = {};
        backtrack(mp, nums, temp, 0, 0, target);
        for(auto it: mp) ans.push_back(it.first);
        return ans;
    }
};
