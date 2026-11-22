#include <iostream>

class Solution 
{
    public:
        int reverse(int x) 
        {
            bool negative = false;
            if(x > 2147483647) return 0;
            if(x < 0)
            {
                if((x * -1) < -10) return x;
                negative = true;
                x *= -1;
            }
            if(x < 10) return x;
            int reversed;
            int remainder;
            for(int i = 1; i <= x; i++){
                remainder = x % 10;
                reversed += remainder;
                reversed *= 10;
                x -= remainder;
                x /= 10;
                if(x < 10)
                {
                    reversed += x;
                    x = 0;
                }
                remainder = 0;
            }
            return negative ? reversed *= -1 : reversed;
        }

};


int main()
{
    Solution s;
    int reversed = s.reverse(120);
    std::cout << reversed << std::endl;
    return 0;
}
