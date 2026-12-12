class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> diff(m,vector<int>(n,0));
        vector<int>oneRow(m,0);
        vector<int>oneCol(n,0);
        vector<int>zeroRow(m,0);
        vector<int>zeroCol(n,0);
        for(int i=0;i<m;i++){
            int cnt = 0;
            for(int j=0;j<n;j++){
                if(grid[i][j] == 1){
                    cnt++;
                }
            }
            oneRow[i] = cnt;
        }
        for(int i=0;i<m;i++){
            int cnt = 0;
            for(int j=0;j<n;j++){
                if(grid[i][j] == 0){
                    cnt++;
                }
            }
            zeroRow[i] = cnt;
        }
        for(int i=0;i<n;i++){
            int cnt = 0;
            for(int j=0;j<m;j++){
                if(grid[j][i] == 1){
                    cnt++;
                }
            }
            oneCol[i] = cnt;
        }
        for(int i=0;i<n;i++){
            int cnt = 0;
            for(int j=0;j<m;j++){
                if(grid[j][i] == 0){
                    cnt++;
                }
            }
            zeroCol[i] = cnt;
        }
        for (int i = 0; i < m; i++) {
            for (int l = 0; l < n; l++) {
                diff[i][l] = oneRow[i] + oneCol[l] - zeroRow[i] - zeroCol[l];
            }
        }
        return diff;
    }
};