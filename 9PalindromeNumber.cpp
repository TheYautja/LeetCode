#include <iostream>
using namespace std;

class S {
public:

    bool isPalindrome(int x) {
        
        if(x < 0)return false;
        
        int originalX = x;
        long long reversedX = 0;
        
        while(x > 0)
        {
			reversedX = (reversedX * 10) + (x % 10);
			x = x/10;
		}
		
		return originalX == reversedX;

    }
};
