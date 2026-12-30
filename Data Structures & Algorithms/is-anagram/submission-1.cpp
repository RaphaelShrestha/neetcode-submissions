#include <unordered_map>

class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> s_set, t_set;
        for (char a : s) s_set.insert({a, s_set[a]++});
        for (char b : t) t_set.insert({b, t_set[b]++});

        return (s_set == t_set);
    }
};
