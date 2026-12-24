class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int , int> mpp;
        for(int i = 0 ; i < nums.size() ; i++){
            int remaining = target - nums[i];
            if(mpp.find(remaining) != mpp.end())
                return {i , mpp[remaining]};
            mpp[nums[i]] = i;
        }
        return {};



    //     for(int i = 0 ; i < nums.size() ; i ++){
    //         for (int j = 1 ; j < nums.size() ; j++){
    //             if(nums[i] + nums[j] == target and i != j)
    //                 return {i , j};
    //         }
    //     }
    //     return {};
    // }
};