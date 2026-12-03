#include <iostream>
#include <vector>
#include <algorithm>

class CustomStack {

    public:

        std::vector<int> stack = {};
        int mSize = 0;

        CustomStack(int maxSize) {
            mSize = maxSize;
        }
    
        void push(int x) {
            if(stack.size() < mSize) stack.push_back(x);
        }
    
        int pop() {
            if(!stack.empty()){
                int r = stack.back();
                stack.pop_back();
                return r;
            } else return -1;
        }
    
        void increment(int k, int val) {
            if(k > stack.size()){
                int s = stack.size();
                int min = std::min(k, s);
                for(int i = 0; i < min; i++){
                    stack[i] += val;
                }
            }
            else {
                for(int i = 0; i < k; i++){
                    stack[i] += val;
                }
            }
        }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */

int main(){
    CustomStack* obj = new CustomStack(10);
    std::cout << "1382 - Design a Custom Stack With Increment Operator" << std::endl;
    obj->push(2);
    int param = obj->pop();
    obj->increment(3, 6);
    return 0;
}

