#include <iostream>
#include <string>

using namespace std;

class Solution {
public:

    bool isValid(string s) {
        
		int middle = s.size() / 2;
        
        if(s.size() % 2 != 0) return false;
        
        for(int i = 0; i < middle; i++){
			for(int j = s.size(); j < middle; j--){
				if(s[i] == s[j]) cout << "the index " << i << " and " << j << " are equal" << endl;
				
			}
		}
		return true;
		
		

    }
};

int main(){

	Solution s;

	string test = "{{}";
	cout << s.isValid(test) << endl;
	
	return 0;
}
