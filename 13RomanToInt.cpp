#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:

   int romanToInt(string s) {
        int r = 0;

        for (int i = 0; i < s.size(); i++) {
            int current = HashMap[s[i]];
            int next = (i + 1 < s.size()) ? HashMap[s[i + 1]] : 0;

            if (current < next)
                r -= current;
            else
                r += current;
        }

        return r;
    }

    
private:

		int CrPs;
		int NxPs;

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
