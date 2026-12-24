// Last updated: 12/24/2026, 3:39:55 PM
class Solution {
public:
    int minPartitions(string n) {
        int biggest = 0;
        for(int i = 0; i < n.size(); i++){
            if(n[i] - '0' > biggest) biggest = n[i] - '0';
        }
        return biggest;
    }
};