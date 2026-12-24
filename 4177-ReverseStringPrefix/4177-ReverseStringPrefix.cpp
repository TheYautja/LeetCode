// Last updated: 12/24/2026, 3:38:50 PM
class Solution {
public:
    string reversePrefix(string s, int k) {
        string rev(s, 0, k);
        string suf(s, k);
        reverse(rev.begin(), rev.end());
        return rev + suf;
    }
};