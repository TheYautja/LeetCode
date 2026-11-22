#include <iostream>

class Solution 
{
    public:
        int reverse(int x) 
        {
            bool negative = false;
            if(x > 2147483647 || x < -2147483647) return 0;
            if(x < 0 && x > -10)return x;
            if(x > 0 && x < 10) return x;
            if(x < 0)
            {
                negative = true;
                x *= -1;
            }
            long long reversed = 0;
            long remainder;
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
            if(reversed > 2147483647 || reversed < -2147483647) return 0;
            return negative ? (int)(reversed *= -1) : (int)reversed;
        }

};


int main()
{
    Solution s;
    int reversed = s.reverse(1534236469); //big numbers overflow, check later
    std::cout << reversed << std::endl;
    return 0;
}
