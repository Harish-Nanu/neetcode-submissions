class Solution {
public:

#define lli long long int

bool palindrome(string s, lli l, lli r){
	lli n = r - l + 1;
	for(int i = l; i < l + n/2; i++){
		if(s[i] != s[r-i+l]){
			return false;
		}
	}
	return true;
}

vector <vector <string>> ans;

void recur(string s, lli curr, lli last, vector <string>& sofar){
	if(curr == s.size()-1){
		if(palindrome(s, last, curr)){
			sofar.push_back(s.substr(last, curr - last + 1));
			ans.push_back(sofar);
			sofar.pop_back();
		}
		return;
	}
	recur(s, curr+1, last, sofar);
	if(palindrome(s, last, curr)){
		sofar.push_back(s.substr(last, curr - last + 1));
		recur(s, curr+1, curr+1, sofar);
		sofar.pop_back();
	}
}

vector<vector<string>> partition(string s) {
	vector <string> sofar;
	recur(s, 0, 0, sofar);
	return ans;
}


};
