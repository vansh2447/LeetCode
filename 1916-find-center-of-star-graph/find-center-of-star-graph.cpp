class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        for (int i : edges[0]){
            if (i==edges[1][0] || i==edges[1][1])
                return i;
        }
        return 1;
    }
};