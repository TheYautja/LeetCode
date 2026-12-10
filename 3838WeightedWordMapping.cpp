#include <iostream>
#include <vector>
#include <string>

using namespace std;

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


int main(){
    Solution s;
    std::vector<std::string> testcase = {"retdyvubh", "oiavlngliolnadvg", "sdfgh", " "};
    vector<int> weights = {1,2,4,5,5,4,2,4,4,2,4,2,1,4,1,1,3,1,2,3,1,2,3,5,11,89};
    std::cout << "3838 - Weighted Word Mapping" << std::endl;
    std::cout << s.mapWordWeights(testcase, weights) << std::endl;
    return 0;
}

