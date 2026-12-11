#include <iostream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;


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


int main(){
    Solution s;
    cout << "1859. Sorting the Sentence" << endl;
    cout << s.sortSentence("efywvuba4 foingodign1 kdsnfls3 oooap2") << endl;
    return 0;
}

