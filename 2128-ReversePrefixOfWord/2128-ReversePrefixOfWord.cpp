// Last updated: 12/24/2026, 3:39:47 PM
class Solution {
public:
    string reversePrefix(string word, char ch) {
        for(int i = 0; i < word.size(); i++){
            if(word[i] == ch){
                string rev(word, 0, i+1);
                string rem(word, i+1);
                reverse(rev.begin(), rev.end());
                return rev+rem;
            }
        }   
        return word;
    }
};