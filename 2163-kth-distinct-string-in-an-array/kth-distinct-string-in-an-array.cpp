class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int count=0;
        unordered_map <string,int> str;
        for (string i : arr){
            str[i]++;
        }
        for (string i : arr){
            if (str[i]==1) count++;
            if (count==k) return i;
        }
        return "";
    }
};