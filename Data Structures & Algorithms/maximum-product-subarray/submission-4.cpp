class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max_ = nums[0];
        int cur_max=nums[0];
        int cur_min=nums[0];
        for(int i=1;i<nums.size();i++){
            int t = cur_max;
            cur_max = max(nums[i], max(cur_max*nums[i], cur_min*nums[i]));
            cur_min = min(nums[i], min(cur_min*nums[i], t*nums[i]));
            max_ = max(max_, max(cur_max, cur_min));
        }
        return max_;
    }
};
