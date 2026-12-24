// Last updated: 12/24/2026, 3:38:53 PM
class Solution {
public:
    int maxDistinct(std::string s) {
        std::unordered_set<char> chars(s.begin(), s.end());
        return chars.size();
    }
};