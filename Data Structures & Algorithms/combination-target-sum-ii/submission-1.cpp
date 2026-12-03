class Solution {
private:    
    void backtrack(vector<int> &nums, vector<vector<int>> &ans, vector<int> &temp, int idx, int target){
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        if(idx == nums.size() || target < 0) return;

        temp.push_back(nums[idx]);
        backtrack(nums, ans, temp, idx + 1, target - nums[idx]);
        temp.pop_back();

        idx++;
        while(idx < nums.size() && nums[idx] == nums[idx-1]) idx++;
        backtrack(nums, ans, temp, idx, target);
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        // set<int> st(candidates.begin(), candidates.end());
        // vector<int> nums; 
        // for(int num: st) {
        //     nums.push_back(num);
        // }
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> temp;
        backtrack(candidates, ans, temp, 0, target);

        return ans;
    }
};
