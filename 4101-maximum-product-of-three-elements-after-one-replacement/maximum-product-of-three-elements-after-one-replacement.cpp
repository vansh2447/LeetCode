class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector <int> n;
        int l=nums.size();
        long long ans=100000;
        sort(nums.begin(), nums.end());
        for (int i : {0, 1, l-1, l-2}){
            n.push_back(abs(nums[i]));
        }
        sort(n.begin(),n.end());
        return ans*n[3]*n[2];
    }
};