class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double out = 0 ;
        for(int i = 0 ; i < nums.size() ; i++){
            int mi = nums[i];
            int mx = nums[i];
            for(int j = i ; j < nums.size() ; j++){
                mi = min(mi , nums[j]);
                mx = max(mx , nums[j]);
                out = out + (double)mx/mi;
            }
        }
        return out;
    }
};