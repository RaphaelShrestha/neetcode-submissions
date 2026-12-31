class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        vector<vector<string>> result;

        for(const string& s : strs){
            string key = s;
            sort(key.begin(), key.end());
            groups[key].push_back(s);
            // add {key, [s]} and add new s's to same key like {key, [s, s2]}
        }

        for (const auto& entry : groups) {
            result.push_back(entry.second);
        }

        return result;
    }
};
