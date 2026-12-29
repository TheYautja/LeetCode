// Last updated: 12/29/2026, 8:24:05 PM
class Solution {
public:
    vector<int> minOperations(string boxes) {

        vector<int> ans;
        int n = boxes.size();

        for(int i = 0; i < n; i++){
            int price = 0;
            for(int j = 0; j < n; j++){
                if(boxes[j] == '1')price += abs(j - i);
            }
            ans.push_back(price);
        }

        return ans;
    }
};