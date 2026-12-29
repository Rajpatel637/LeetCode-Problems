class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int row = board.size();
        int col = board[0].size();
        vector<vector<int>> temp(row,vector<int>(col,0));

        for(int i = 0; i < row;i++){
            for(int j = 0; j < col;j++){

                int cnt = 0;

                for(int dr = -1; dr<= 1;dr++){
                    for(int dc = -1; dc <= 1;dc++){

                        if(dr == 0 && dc == 0) continue;
                        int ni = dr + i;
                        int nj = dc + j;

                        if(ni >= 0 && ni < row && nj >= 0 && nj < col){
                            if(board[ni][nj]) cnt++;
                        }
                    }
                }

                if(cnt == 3 || (cnt == 2 && board[i][j])) temp[i][j] = 1;
                else temp[i][j] = 0;
            }
        }

        board = temp;
    }
};