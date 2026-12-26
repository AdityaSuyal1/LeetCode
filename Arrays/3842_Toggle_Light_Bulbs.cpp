class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> out;
        map<int , int>mpp;
        for(int i : bulbs)
            mpp[i]++;
        for(auto i : mpp){
            if(i.second%2 == 1)
                out.push_back(i.first);
        }
        return out;
    }
};