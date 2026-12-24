// Last updated: 12/24/2026, 3:39:30 PM
class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        return {(celsius + 273.15), (celsius * 1.80 + 32.00)};
    }
};