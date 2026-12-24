// Last updated: 12/24/2026, 3:40:10 PM
class Solution {
public:
    string defangIPaddr(string address) {
        string nw = "";
        for(char c : address){
            if(c == '.') nw += "[.]";
            else nw += c;
        }
        return nw;
    }
};