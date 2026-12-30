#include <unordered_map>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> m;
        int len = nums.size();
        
        for(int i = 0; i < len; i++){
            int diff = target - nums[i];
            if (m.find(diff) != m.end())
                return {m[diff], i};
                
            m.insert({nums[i], i});
        }
        return {};
    }
};
