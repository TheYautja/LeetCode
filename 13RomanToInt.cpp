#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:

    int romanToInt(string s) {
		
		for(int i = 0; i < s.size(); i++){
			CrPs = HashMap[s[i]];
			NxPs = HashMap[s[i + 1]];
			if(CrPs >= NxPs) r += CrPs;
			if(CrPs < NxPs) r -= CrPs;
		
		}
		return r;
    }

    
private:

		int CrPs;
		int NxPs;
		int nv;
		int r = 0;

        unordered_map<char, int> HashMap = {
		{'I' , 1},
		{'V' , 5},
		{'X' , 10},
		{'L' , 50},
		{'C' , 100},
		{'D' , 500},
		{'M' , 1000}	
		};
    
};

int main(){
		
	Solution s;

	string test = "XIVCLMD";

	cout << s.romanToInt(test) << endl;
	
	return 0;
}
