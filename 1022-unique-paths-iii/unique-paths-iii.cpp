class Solution {
public:
    int uniquePathsIII(vector<vector<int>>& grid) {
        int R = grid.size(); int C = grid[0].size();
        queue<tuple<int,int,int>> q;
        int freecells = 0,destr = 0,destc = 0;
        auto cellidx = [&](int r,int c){
            return r*C+c;
        };
        for (int r=0;r<R;r++){
            for (int c=0;c<C;c++){
                int cv = grid[r][c];
                if (cv==-1) continue;
                if (cv==1){
                    q.push(make_tuple(r,c,(1<<cellidx(r,c))));
                }
                else if (cv==2){
                    destr=r; destc=c;
                }
                freecells|=(1<<cellidx(r,c));
            }
        }
        int paths=0;
        int d[4][2] = {{-1,0},{0,1},{1,0},{0,-1}};
        while (!q.empty()){
            auto tp = q.front(); q.pop();
            int r=get<0>(tp); int c=get<1>(tp); int vis=get<2>(tp);
            if (r==destr && c==destc && vis==freecells){
                paths++;
            }
            for (int i=0;i<4;i++){
                int ar=r+d[i][0],ac=c+d[i][1];
                if (ar>=0 && ar<R && ac>=0 && ac<C && grid[ar][ac]!=-1){
                    if (vis&(1<<cellidx(ar,ac))){
                        continue;
                    }
                    int nflag = vis|(1<<cellidx(ar,ac));
                    q.push(make_tuple(ar,ac,nflag));
                }
            }
        }
        return paths;
    }
};