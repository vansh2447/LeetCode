class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int a,b;
        a=0;
        b=nums.size()-1;
        while (a<b){
            if (nums[(a+b)/2]==target)
                return (a+b)/2;
            else if (nums[(a+b)/2]<target)
                a=((a+b)/2)+1;
            else
                b=((a+b)/2)-1;
        }
        if (a==b && nums[a]<target)
            return a+1;
        else
            return a;                
        }
};