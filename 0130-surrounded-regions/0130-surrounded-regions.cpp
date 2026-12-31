class Solution {
public:
    bool valid(int i, int j, int n, int m){
        if(i<0 || i>=n || j<0 || j>=m){
            return false;
        }
        return true;
    }
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};

    void dfs(int n, int m, int i, int j, vector<vector<char>>& board){
        board[i][j] = '#';
        for(int k=0; k<4; k++){
            int row = i + x[k];
            int col = j + y[k];

            if(valid(row, col, n, m) && board[row][col] == 'O'){
                dfs(n, m, row, col, board);
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        if (board.empty() || board[0].empty()) return;
        int n = board.size();
        int m = board[0].size();

        for(int i=0; i<n; i++){
            if(board[i][0] == 'O')
               dfs(n, m, i, 0, board);
        }
        for(int i=0; i<n; i++){
            if(board[i][m-1] == 'O')
               dfs(n, m, i, m-1, board);
        }
        for(int j=0; j<m; j++){
            if(board[0][j] == 'O')
               dfs(n, m, 0, j, board);
        }
        for(int j=0; j<m; j++){
            if(board[n-1][j] == 'O')
               dfs(n, m, n-1, j, board);
        }
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(board[i][j] == '#'){
                    board[i][j] = 'O';
                }
                else{
                    board[i][j] = 'X';
                }
            }
        }
    }
};