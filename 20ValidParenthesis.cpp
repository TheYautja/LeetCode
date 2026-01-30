#include <iostream>
#include <string>
#include <stack>

using namespace std;

class Solution {
public:

    bool isValid(string s) {
        
		stack<char> st;
		
		for(int i = 0; i < s.size(); i++) {
			if(s[i] == '(' or s[i] == '{' or s[i] == '[') {
				st.push(s[i]);
				cout << st.top() << endl;
			} else if(s[i] == ')' or s[i] == '}' or s[i] == ']'){
				if(s[i] == st.top()) st.pop(); //currently checking if the element at s[i] is the same 
				else return false;             //as the one on the top, not the corresponding one
			}
		}

		return st.empty();
    }
};

int main(){

	Solution s;

	string test = "{{}}";
	cout << s.isValid(test) << endl;
	
	return 0;
}
