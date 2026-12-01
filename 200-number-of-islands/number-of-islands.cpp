class Solution {
public:
    int cnt=0;
    void cnt_island(vector<vector<char>>& grid,int i,int j,int row,int col){
        if(i>=row || j>=col || i<0 || j<0 || grid[i][j]=='0' ){
            return ;
        }
        
           grid[i][j]='0';
             
             cnt_island(grid,i,j+1,row,col);
             cnt_island(grid,i+1,j,row,col);
             cnt_island(grid,i,j-1,row,col);
             cnt_island(grid,i-1,j,row,col);


        
    }
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        for(int k=0;k<m*n;k++){
            int i=k/n;
            int j=k%n;
            if(grid[i][j]=='1'){
                cnt++;
                cnt_island(grid,i,j,m,n);
            }
        }
        return cnt;

    }
};