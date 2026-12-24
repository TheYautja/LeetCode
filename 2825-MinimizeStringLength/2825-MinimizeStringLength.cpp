// Last updated: 12/24/2026, 3:39:24 PM
class Solution {
public:
    int minimizedStringLength(string s) {
        unordered_set<char> set(s.begin(), s.end());
        return set.size();
    }
};