class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        nums1.erase(nums1.begin()+m,nums1.end());
        int i=0,j=0;
        while( i<m && j<n){
            if (nums2[j]<nums1[i]){
                nums1.insert(nums1.begin()+i,nums2[j]);
                j++;
                m++;
            }
            i++;
        }
        nums1.insert(nums1.end(),nums2.begin()+j,nums2.end());
    }
};