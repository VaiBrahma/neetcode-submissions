class Solution {
private:    
    int solve(vector<int> &nums, int s, int e){
        if(s > e) return 0;
        vector<int> dp = nums;
        for(int i = s; i<=e; i++){
            int a = i-2 >= s ? dp[i] + dp[i-2] : 0;
            int b = i-1 >= s ? dp[i-1] : 0;
            dp[i] = max(dp[i], max(a, b));
        }
        return dp[e];
    }

public:
    int rob(vector<int>& nums) {
        int a = solve(nums, 1, nums.size() - 1);
        int b = solve(nums, 2, nums.size() - 2);
        cout << a << " " << b << endl;
        return max(a, b + nums[0]);
    }
};
