class Solution {
public:
const int d[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
    void dfs(vector<vector<int>>& grid1,vector<vector<int>>& grid2,int r,int c,int R,int C, bool &found){
        if (grid1[r][c]==0){ 
            found=false;
        }
        for (int adj=0;adj<4;adj++){
            int ar = r+d[adj][0]; int ac = c+d[adj][1];
            if (ar>=0 && ar<R && ac>=0 && ac<C){
                if (grid2[ar][ac]==1){
                    grid2[ar][ac]=0;
                    dfs(grid1,grid2,ar,ac,R,C,found);
                }
            }
        }
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int R = grid1.size(); int C = grid1[0].size();
        int cnt=0;
        for (int r=0;r<R;r++){
            for (int c=0;c<C;c++){
                bool found=true;
                if (grid2[r][c]==1){
                    grid2[r][c]=0;
                    dfs(grid1,grid2,r,c,R,C,found);
                    if (found) cnt++;
                }
            }
        }
        return cnt;
    }
};