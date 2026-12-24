// Last updated: 12/24/2026, 3:40:31 PM
class Solution {
public:
	string longestCommonPrefix(vector<string>& strs) {
		
		string LCP = strs[0];
		
		for(int i = 1;i < strs.size();i++){
			while(strs[i].find(LCP) != 0){
				LCP.pop_back();
				if(LCP.empty())return "";
			}
		} 
	return LCP;
    }
};