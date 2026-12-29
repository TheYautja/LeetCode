// Last updated: 12/29/2026, 8:17:00 PM
class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> jw(jewels.begin(), jewels.end());
        int count = 0;
        for(char c : stones){
            if(jw.contains(c)) count++;
        }
        return count;
    }
};