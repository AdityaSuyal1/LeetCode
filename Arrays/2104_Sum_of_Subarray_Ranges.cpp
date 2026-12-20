class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long out = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            int mi = nums[i];
            int mx = nums[i];
            for(int j = i ; j < nums.size() ; j++){
                mi = min(mi , nums[j]);
                mx = max(mx , nums[j]);
                int range = mx - mi;
                out += range;
            }
        }
        return out;
    }
};