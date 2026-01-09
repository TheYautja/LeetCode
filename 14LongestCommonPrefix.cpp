/*
 * File: 14LongestCommonPrefix.cpp
 * Author: Augusto Massotti
 * Created: 2026-01-07
 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution { 
public:
	string longestCommonPrefix(vector<string>& strs) {
		
		string LCP = strs[0];
		
		for(int i = 1;i < strs.size();i++){
			while(strs[i].find(LCP) != 0){
				LCP.pop_back();
				if(LCP.empty())return "";
			}
		} 
	return LCP;
    }
};




int main() {
    Solution s;
    vector<string> test = {"worbig", "worsmall", "wormedium"};
    cout << s.longestCommonPrefix(test) << endl;
    return 0;
}
