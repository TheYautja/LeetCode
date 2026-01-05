#include <iostream>
using namespace std;

class S {
public:
    bool isPalindrome(int x) {
        
        int originalX = x;
        long long reversedX = 0;
        int lastDigit = 0;
        int ic = 0;
        
        while(x > 0){
		
		if(x == 0)continue;
		
		cout << x << " x on iteration " << ic << endl;
		
		lastDigit = x % 10;
		cout << lastDigit << " last digit on iteration " << ic << endl;
		
		reversedX = (reversedX * 10) + lastDigit;
		cout << reversedX << " reversed x on iteration " << ic << endl;
		
		x = x/10;
		cout << x << " x on iteration " << ic << endl;
		ic++;
		
		}
				
		x = originalX;
		cout << x << " x original " << ic << endl;

        if(x != reversedX || x < 0 ){
			cout << "np!" << endl;
            return false;
        } else {
			cout << "p!" << endl;
            return true;
		}

    }
};

int main (){

S s;

int x = 1001;

cout << s.isPalindrome(x) << endl;
	
}
