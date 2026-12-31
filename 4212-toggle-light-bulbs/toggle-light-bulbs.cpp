class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map <int,int> bulb;
        vector <int> ans;
        for (int i: bulbs)
            bulb[i]+=1;
        for (auto& [i,j]: bulb){
            if (j%2!=0)
                ans.push_back(i);
        }
        return ans;
    }
};