// Last updated: 12/24/2026, 3:39:53 PM
class Solution {
public:
    string sortSentence(string s) {

        vector<string> temp;
        stringstream stream(s);
        string final;
        string word;
        int count = 0;

        while(stream >> word){
            temp.push_back(word);
            count++;
        }

        vector<string> results(count, " ");

        for(string str : temp){
            char cindex = str.back();
            int index = cindex - '0';
            results[index - 1] = str;
        }

        for(string str : results){
            str.pop_back();
            final += str;
            final += " ";
        }
        final.pop_back();
        return final;
    }
};