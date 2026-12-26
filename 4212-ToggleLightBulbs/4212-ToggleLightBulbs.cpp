// Last updated: 12/26/2026, 4:25:52 PM
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<bool> state(101);
        vector<int> ans;

        for(auto n : bulbs){
            state[n] = !state[n];
        }
        for(int i = 0; i <= 100; i++){
            if(state[i] == true) ans.push_back(i);
        }

        return ans;
    }
};