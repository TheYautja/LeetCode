#include <iostream>
#include <unordered_set>
#include <string>

class Solution {
public:
    int maxDistinct(std::string s) {
        std::unordered_set<char> chars(s.begin(), s.end());
        return chars.size();
    }
};


int main(){
    Solution s;
    std::cout << "3760 - Maximum Substrings With Distinct Start (Medium)" << std::endl;
    std::cout << s.maxDistinct("uhajsdnk") << std::endl;
    return 0;
}

