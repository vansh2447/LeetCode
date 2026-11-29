class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int c,i=1,k=1,l,n;
        l=nums.size();
        n=nums[l-1];
        if (l==1)
            return k;
        while (i<l){
            c=0;
            while (i<l && nums[i]==nums[i-1]){
                c++;
                i++;
            }
            while (i<l){
                nums[i-c]=nums[i];
                i++;
            }
            k++;
            i=k;
        }
        k=0;
        while (nums[k]!=n)
            k++;
        return k+1;
    }
};