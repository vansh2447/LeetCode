class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int bulb[101]={};
        vector <int> ans;
        for (int i: bulbs) 
            bulb[i]++;
        for (int i=1; i<101; i++){
            if (bulb[i]%2!=0)
                ans.push_back(i);
        }
        return ans;
    }
};