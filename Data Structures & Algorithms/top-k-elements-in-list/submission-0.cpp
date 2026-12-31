class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> m; // {number, count}
        vector<pair<int, int>> sorted; //{count, number}
        vector<int> result; //{number} sorted
        
        for (int n : nums) m[n]++; // count frequency
        
        // sorting by frequency 
        for (const auto& i : m) sorted.push_back({i.second, i.first});
        sort(sorted.begin(), sorted.end());

        //returning k most frequent
        for (int i = sorted.size() - 1; result.size() < k; i--)
            result.push_back(sorted[i].second);

        return result;
    }
};
