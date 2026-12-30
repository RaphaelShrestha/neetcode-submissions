#include <unordered_map>

class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> m;
        if(s.length() != t.length()) return false;

        for(int i = 0; i < s.length(); i++){
            ++m[s[i]];
            --m[t[i]];
        }

        for (auto j : m) if(j.second != 0) return false;
        return true;
    }
};
