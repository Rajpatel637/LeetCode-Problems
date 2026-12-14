class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        
        vector<int> rowSum(row);
        vector<int> colSum(col);

        for(int i = 0; i < row;i++){
            int ones = 0;
            for(int j = 0; j < col;j++){
                if(grid[i][j]) ones++;
            }

            rowSum[i] = ones;
        }

        for(int i = 0; i < col;i++){
            int ones = 0;
            for(int j = 0; j < row;j++){
                if(grid[j][i]) ones++;
            }

            colSum[i] = ones;
        }

        for(int i = 0; i < row;i++){
            for(int j = 0; j < col;j++){
                grid[i][j] = rowSum[i] + colSum[j] - (row-rowSum[i]) - (col-colSum[j]);
            }
        }

        return grid;


    }
};