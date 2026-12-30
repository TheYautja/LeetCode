// Last updated: 12/30/2026, 9:58:40 AM
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        map<string, int> freq;

        for(string s : arr){
            if(freq.contains(s)) freq.at(s) += 1;
            else freq.insert({s, 1});
        }

        int distinct = 0;

        for(string s : arr){
            if(freq.at(s) == 1) distinct++;
            if(distinct == k) return s;
        }

        return "";
    }
};