class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int l=nums.size();
        long long ans=100000;
        sort(nums.begin(), nums.end());
        ans*=(abs(nums[0])>abs(nums[l-2]) ? nums[0] : nums[l-2]);
        ans*=(abs(nums[l-1])>abs(nums[1]) ? nums[l-1] : nums[1]);
        return abs(ans);
    }
};