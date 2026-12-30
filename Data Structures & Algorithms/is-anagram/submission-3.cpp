#include <unordered_map>

class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> m; // one main map
        
        if(s.length() != t.length()) return false; // same len

        for(int i = 0; i < s.length(); i++){
            ++m[s[i]]; // manipulate values via ++/--map[key]
            --m[t[i]];
        }

        for (auto j : m) if(j.second != 0) return false; // key.second gives val in the std:pair
        return true;
    }
};
