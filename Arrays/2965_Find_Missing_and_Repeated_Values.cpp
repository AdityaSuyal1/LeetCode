class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int> out(2);
        unordered_map<int , int> mpp;
        int n = grid.size();
        for(int i = 0 ; i < n; i++){
            for(int j = 0 ; j < n ; j++){
                mpp[grid[i][j]]++;
            }
        }
        int sum = 0;
        for(auto i : mpp){
            if(i.second == 2)
                out[0] = i.first;
            sum += i.first;
        }
        n = n*n;
        out[1] = (n*(n + 1))/2 - sum;
        return out;
    }
};