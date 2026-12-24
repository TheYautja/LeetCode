// Last updated: 12/24/2026, 3:38:45 PM
class Solution {
public:
    int firstMatchingIndex(string s) {
        int size = s.length();
        if(size == 1) return 0;
        for(int i = 0; i < size; i++){
            if(s[i] == s[size - i - 1]) return i;
        }
        return -1;
    }
};