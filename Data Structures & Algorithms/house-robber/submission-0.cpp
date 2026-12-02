class Solution {
public:
    int rob(vector<int>& nums) {
        for(int i = 0; i<nums.size(); i++){
            int a = i-2 >= 0 ? nums[i] + nums[i-2] : 0;
            int b = i-1 >= 0 ? nums[i-1] : 0;
            nums[i] = max(nums[i], max(a, b));
        }
        return nums.back();
    }
};
