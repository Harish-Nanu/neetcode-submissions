class Solution {
public:

vector <string> ans;

void recur(string digits, int curr, string sofar, unordered_map <int, vector <char>>& mp){
	if(curr >= (int)digits.size()){
		ans.push_back(sofar);
		return;
	}
	for(auto &m : mp[(int)(digits[curr] - '0')]){
		string temp = sofar + m; 
 		recur(digits, curr+1, temp, mp);
	}
}

vector<string> letterCombinations(string digits){ 
	if(digits.size() == 0){
		return {};
	}
	unordered_map <int, vector <char>> mp;
	mp[2] = {'a', 'b', 'c'};
	mp[3] = {'d', 'e', 'f'};
	mp[4] = {'g', 'h', 'i'};
	mp[5] = {'j', 'k', 'l'};
	mp[6] = {'m', 'n', 'o'};
	mp[7] = {'p', 'q', 'r', 's'};
	mp[8] = {'t', 'u', 'v'};
	mp[9] = {'w', 'x', 'y', 'z'};

	string temp = "";
	recur(digits, 0, temp, mp);
	return ans;	
}



};
