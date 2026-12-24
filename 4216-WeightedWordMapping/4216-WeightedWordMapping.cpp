// Last updated: 12/24/2026, 3:38:43 PM
class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string result = "";
        for(string s : words){
            int wordWeight = 0;
            for(int i = 0; i < s.size(); i++){
                int charIndex = (int)s[i] - 97;
                wordWeight += weights[charIndex];
            }
            wordWeight %= 26;
            result += (char)122-wordWeight;
        }
        return result;
    }
};