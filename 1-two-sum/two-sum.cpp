class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int, int> index;
        for (int i=0; i<nums.size(); i++){
            int n=nums[i];
            if (index.find(target-n)!=index.end())
                return {i,index[target-n]};
            index[n]=i;
        }
        return {};
    }
};