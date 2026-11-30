class Solution {
public:
    vector <int> dx = {1, 0, -1, 0};
    vector <int> dy = {0, 1, 0, -1};

    bool inside(int x, int y, int n, int m){
        return x >= 0 && x < n && y >= 0 && y < m;
    }

    bool recur(int x, int y, vector <vector <char>>& board, string word, int idx, int n, int m, vector <vector <bool>>& existed){
        if(board[x][y] != word[idx]){
            return false;
        }
        if(existed[x][y]){
            return false;
        }
        existed[x][y] = true;
        if(idx == word.size()-1){
            existed[x][y] = false;
            return true;
        }
        for(int i = 0; i < 4; i++){
            int xx = x + dx[i], yy = y + dy[i];
            if(inside(xx, yy, n, m)){
                if(recur(xx, yy, board, word, idx+1, n, m, existed)){
                    return true;
                }
            }
        }
        existed[x][y] = false;
        return false;
    }

    bool exist(vector <vector <char>>& board, string word){
        int n = board.size(), m = board[0].size();
        vector <vector <bool>> existed(n, vector <bool> (m, false));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(recur(i, j, board, word, 0, n, m, existed)){
                    return true;
                }
            }
        }
        return false;
    }
};
