class Solution {
public:

    void rec(int n, string& s, int sum, vector <string>& ans){
        if(n <= 0){
            if(sum == 0){
                ans.push_back(s);
            }
            return;
        }
        string temp1 = s+"(", temp2 = s+")";
        rec(n-1, temp1, sum+1, ans);
        if(sum > 0){
            rec(n-1, temp2, sum-1, ans);
        }
    }

    vector<string> generateParenthesis(int n) {
        vector <string> ans;
        string s = "";
        rec(2*n, s, 0, ans);
        return ans;
    }
};
