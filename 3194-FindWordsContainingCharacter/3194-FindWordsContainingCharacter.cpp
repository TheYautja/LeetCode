// Last updated: 12/24/2026, 3:39:17 PM
class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int> ans;
        for(int i = 0; i < words.size(); i++){
            if(words[i].find(x) != words[i].npos)ans.push_back(i);
        }
        return ans;
    }
};