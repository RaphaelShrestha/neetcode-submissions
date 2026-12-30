#include <unordered_map>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> seen;
        for (int x : nums){
            if(seen.contains(x)) return true;
            seen.insert(x);
        }

        return false;
    }
};