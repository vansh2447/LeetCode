class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        int i=0,j,k,l,sum;
        l=nums.size();
        while (i<l-2 && nums[i]<=0){
            if (i!=0 && nums[i]==nums[i-1]){
                i++;
                continue;
            }
            j=i+1;
            k=l-1;
            while (j<k){
                sum=nums[i]+nums[j]+nums[k];
                if (sum==0){
                    if (k<l-1 && nums[j]==nums[j-1] && nums[k]==nums[k+1]){
                        j++;
                        k--;
                        continue;
                    }
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                }else{
                    if (sum>0)
                        k--;
                    else
                        j++;
                }
            }
            i++;
        }
    return ans;
    }
};