
class Solution {
public:
    int ans = 0;

    bool isSafe(vector<string>& board, int row, int col, int n) {

        // Vertical
        for(int i = 0; i < row; i++){
            if(board[i][col] == 'Q'){
                return false;
            }
        }

        // Left diagonal
        for(int i = row-1, j = col-1; i >= 0 && j >= 0; i--, j--){
            if(board[i][j] == 'Q'){
                return false;
            }
        }

        // Right diagonal
        for(int i = row-1, j = col+1; i >= 0 && j < n; i--, j++){
            if(board[i][j] == 'Q'){
                return false;
            }
        }

        return true;
    }

    void solve(vector<string>& board, int row, int n){

        // Base case
        if(row == n){
            ans++;
            return;
        }

        // Try every column
        for(int col = 0; col < n; col++){

            if(isSafe(board, row, col, n)){

                // Place queen
                board[row][col] = 'Q';

                // Recursive call
                solve(board, row+1, n);

                // Backtracking
                board[row][col] = '.';
            }
        }
    }

    int totalNQueens(int n) {

        vector<string> board(n, string(n, '.'));

        solve(board, 0, n);

        return ans;
    }
};
