// Last updated: 12/27/2026, 9:35:26 AM
class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0) return "Green";
        if(timer == 30) return "Orange";
        if(timer > 30 && timer <= 90) return "Red";
        return "Invalid";
    }
};