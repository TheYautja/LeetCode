// Last updated: 12/24/2026, 3:40:00 PM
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