// Last updated: 12/24/2026, 3:40:17 PM
class Solution {
public:
    string reverseWords(string s) {
        int first = 0;
        int last = 0;
        string ans = s;
        while(last != s.size()) {
            last = nextWhiteSpace(s, last);
            reverse(s.begin() + first, s.begin() + last);
            first = last + 1;
        }
        return s;
    }

    int nextWhiteSpace(string& s, int last){
        for(int i = 0; i < s.size(); i++){
            if(s[i] == ' ' && i > last) return i;
        }
        return s.size();
    }
};