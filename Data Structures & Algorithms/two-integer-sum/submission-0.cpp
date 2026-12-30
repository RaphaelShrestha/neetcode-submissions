#include <unordered_map>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> m;
        
        for(int i = 0; i < nums.size(); i++) m.insert({nums[i], i}); // fill hash map

        for(int j = 0; j < nums.size(); j++){
            int diff = target - nums[j];
            if(m.contains(diff))
                return {j, m[diff]};
        }

        return {};
    }
};
