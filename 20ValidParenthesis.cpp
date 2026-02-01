#include <iostream>
#include <string>
#include <stack>

using namespace std;

class S {
public:
    bool isValid(string s) {
        if (s.size() % 2 != 0) return false;

        stack<char> st;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
                st.push(s[i]);
            } else {
                if (st.empty()) return false;

                if (s[i] == ')' && st.top() != '(') return false;
                if (s[i] == ']' && st.top() != '[') return false;
                if (s[i] == '}' && st.top() != '{') return false;

                st.pop();
            }
        }

        return st.empty();
    }
};


int main(){

	S s;

	string test = "{{}}";
	cout << s.isValid(test) << endl;
	
	return 0;
}
